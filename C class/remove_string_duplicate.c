#include<stdio.h>
char * remove_duplicate(char *s)
{
  for(int i=0;s[i];i++)
  {
    if(s[i]==s[i+1])
    {
       for(int j=i;s[j];j++)
       {
         s[j]=s[j+1];
       }
      i--;
    }
  
  }
return (s);
}
int main()
{
char arr[]="AABBBCCDDAAB";
printf("After remove duplicate :%s",remove_duplicate(arr));
return 0;
}