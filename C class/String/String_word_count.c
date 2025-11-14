#include<stdio.h>
#include<string.h>
#include<stdlib.h>
 char* remove_extra_spaces(char*); //fun declaration
 int word_count(char*);
int main()
{
  char str[50];
  printf("Enter a string:");
  gets(str);
  printf("Length with extra spaces is =%d\n",strlen(str));
  strcpy(str,remove_extra_spaces(str));
  printf("Length after removing extra spaces is =%d\n",strlen(str));
  printf("No of word is the given string is =%d",word_count(str));
  return 0;
}

//fun definition
 char* remove_extra_spaces(char *s)
 {
  int i=0,j=0;
   char *p=NULL;
   p=(char*)malloc(strlen(s+1));
   while(*(s+i))
   {
    while(*(s+i)==' ')
    {
      i++;
    }
    while(*(s+i)!=' ' && *(s+i)!='\0')
    {
      *(p+j)=*(s+i);
      i++;
      j++;
    }
    if(*(s+i)=='\0' && *(p+j-1)==' ')
    {
      j--;
    }
    *(p+j)=*(s+i);
    j++;
   }
  return (p);
 }//fun definition end

  int word_count(char *s)
  {
    int count=0;
    for(int i=0;s[i];i++)
    {
      if(s[i]==' ')
      {
         count=count+1;
      }
    }
      return count+1;
  }