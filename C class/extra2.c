#include<stdio.h>
#include<conio.h>
//write a program that allowes integer only
int getintegeronly();
int main()
{
int n=0;
n=getintegeronly();
printf("\n\nyou have enterd: %d",n);
  return 0;
}
int getintegeronly()
{
  int temp=0,ch;
  printf("Enter integer only:");
  do{
    ch=getch();
    if(ch>=48 && ch<=57)
    {
      printf("%c",ch);
      temp = temp*10 + (ch-48);
    }
  }while(ch!=13);
 return (temp);
}