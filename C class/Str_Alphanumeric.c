#include<stdio.h>
int main()
{
  char str[20];
  int a=0,b=0;
  printf("Enter a string:");
  gets(str);
  for(int i=0;str[i];i++)
  {
          if(str[i]>= 'A' && str[i] <= 'Z' || str[i]>='a' && str[i]<='z')

          {
            a=1;
          }
          if(str[i]>='0'&&str[i]<='9')
          {
            b=1;
          }
  }
if( a==1 && b==1){
  printf("String is alphanumeric");
}
else{
   printf("String is not alphanumeric");
}
  return 0;
}