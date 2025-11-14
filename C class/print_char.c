#include<stdio.h>//print without using format specifier
int main()
{
    {
    char ch='a';
  putchar(ch); //using function
  printf("\n");
      }
      {
        printf("\x61");//using escape sequences
      }

  return 0;
}