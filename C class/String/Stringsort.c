#include<stdio.h>
#include<string.h>
int main()
{
char str[5][10];
int r,i;
char s[10];
printf("Enter 5 string:");
for(int i=0;i<=4;i++)
{
  gets(str[i]);
}
for(int round=1;round<=4;round++)
{
  for(int i=0;i<=4-round;i++)
  {
  r=strcmp(str[i],str[i+1]);
  if(r>0)
  {

   strcpy(s,str[i]);
   strcpy(str[i],str[i+1]);
   strcpy(str[i+1],s);
  
  }
  }

}
printf("\nString Sorted in Dictionary order:\n");
for(int i=0;i<=4;i++)
{
   printf("%s\n",str[i]);

}
return 0;
}