#include<stdio.h>
#include<string.h>//mystrlrn function
int mystrlen(const char str[])
{
 int i;
 for(i=0;str[i];i++);
return i;
}
int main()
{
char ch[20];
printf("Enter a string: ");
fgets(ch,sizeof(ch),stdin);
ch[strcspn(ch,"\n")]='\0';
printf("length is= %d",mystrlen(ch));


  return 0;
}