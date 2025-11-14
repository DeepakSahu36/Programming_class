#include<stdio.h>
int main()
{
char str[20];
printf("Enter a string: ");
gets(str);
 for(int i=0;str[i];i++)
 {
   if(str[i]>='a' && str[i]<='z()')
   {
    str[i]=str[i]+32;
   }
 
 }
 printf("\n%s",str);
return 0;
}