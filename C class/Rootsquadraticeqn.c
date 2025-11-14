#include<stdio.h>
void mystrcat(char dest[],char src[])
{
  int dlen=strlen(dest);
  int sclen=strlen(src);
    for(int i=0;i<=sclen;i++)
    {
       dest[dlen+i]=src[i];
    
    }

}
int main()
{
char s1[20];
char s2[10];
printf("Enter string: ");
gets(s1);
printf("Enter 2nd string: ");
gets(s2);

 mystrcat(s1,s2);
 printf("\n%s",s1);
return 0;
}