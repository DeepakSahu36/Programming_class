#include<stdio.h>
#include<string.h>
int mystrcmp(const char s1[],const char s2[])
{
   int i=0;
   while(s1[i] && s2[i])
   {
    if(s1[i]!=s2[i])
    break;
    i++;
   }
if(s1[i]-s2[i]==0)
{
    return 0;
}
else if(s1[i]-s2[i]<0)
{
  return -1;
}
else
{
  return 1;
}
}
int main()
{
char str1[20],str2[20];
printf("Enter a string: ");
fgets(str1,sizeof(str1),stdin);
str1[strcspn(str1,"\n")]='\0';
printf("Enter a string2: ");
fgets(str2,sizeof(str2),stdin);
str2[strcspn(str2,"\n")]='\0';
printf("comparison is = %d",mystrcmp(str1,str2));
  return 0;
}