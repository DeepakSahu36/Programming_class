#include<stdio.h>
const char* mystrcpy(char **p,char **q)
{
 *q=**p;
 return q;
}
int main()
{
  char str[]="deepak";
  char p[10];
  mystrcpy(&str,&p);
printf("%s",str);
printf("\n");
printf("%s",p);

return 0;
}