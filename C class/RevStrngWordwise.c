#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct Word{
  char word[20];
};
 char* remove_extra_spaces(char*); //fun declaration
 int word_count(char*);
 char* reverse(struct Word*,char*);
int main()
{
  char str[50];
  printf("Enter a string:");
  gets(str);
  strcpy(str,remove_extra_spaces(str));
 int w_count=word_count(str);
 struct Word *ptr=NULL;
 ptr=(struct Word*)calloc(w_count,sizeof(struct Word));
 if(ptr==NULL)
 {
  printf("Memory Allocation failed!");
  return 1;
 }
 strcpy(str,reverse(ptr,str));       
 printf("\nAfter reverse word wise:%s",str);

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

  char* reverse(struct Word *ptr,char* s)
  {
    char temp[20],*q;
    int i=0,j,k=0;
    while(*(s+i))
    {
      j=0;
      while(*(s+i)!=' ' && *(s+i)!='\0')
      {
        temp[j]=*(s+i);
        i++;
        j++;
      }
      if(*(s+i)==' ')
      {
        i++;
        }
        temp[j]='\0';
      
      strcpy(ptr[k].word,temp);
      k++;

    }
    k--;
    q=(char*)malloc(strlen(s)+1);
    *(q+0)='\0';
    while(k)
    {
     strcat(q,ptr[k].word);
     strcat(q," ");
     k--;
    }
    strcat(q,ptr[0].word);
    return (q);

  }