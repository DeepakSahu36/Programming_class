#include<stdio.h>
#include<string.h>
void mystrcpy(char src[],char dest[])
{
 int i;
 for(i=0;src[i];i++)
 {
dest[i]=src[i];
 }
dest[i]='\0';
}
int main()
{
char str1[20],str2[20];
printf("Enter a string: ");
fgets(str1,sizeof(str1),stdin);
str1[strcspn(str1,"\n")]='\0';
printf("content in string1: %s\n",str1);
mystrcpy(str1,str2);
printf("content in string1: %s\n",str2);
return 0;
}
