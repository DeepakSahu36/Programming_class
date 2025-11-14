#include<stdio.h>
#include<conio.h>
char* stringlength()
{
  int len=1,i;
  char ch;
  char *p=NULL,*q=NULL;
  p=(char*)malloc(len);
  if(p==NULL)
  {
  printf("Memory allocation failed!");
  return (1);
  }
  printf("Enter a String:");
  ch=getche();
  *p=ch;
  do{
  q=(char*)malloc(len+1);
  if(q==NULL)
  {
  printf("Memory allocation failed!");
  return (1);
  }
  for(i=0;i<len;i++)
  {
    *(q+i)=*(p+i);
  }
  *(q+i)='\0';
  len++;
  free(p);
  
  p=(char*)malloc(len);
  if(p==NULL)
  {
  printf("Memory allocation failed!");
  return (1);
  }
  for(i=0;i<len;i++)
  {
  *(p+i)=*(q+i);
  }
  free(q);
  ch=getche();
  *(p+len-1)=ch;
  
  }while(ch!=13);
  q=(char*)malloc(len);
  if(q==NULL)
  {
  printf("Memory allocation failed!");
  return (1);
  }
  for(i=0;i<len;i++)
  {
  *(q+i)=*(p+i);
  }
  *(q+i-1)='\0';
  return (q);
}
int main()
{
char *str=NULL;
str=stringlength();
printf("You have entered:%s",str);
return 0;
}