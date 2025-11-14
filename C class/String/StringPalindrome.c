#include<stdio.h>
#include<string.h>
int main()
{
 char arr[20];
 printf("Enter a string: ");
 gets(arr);
 int len=strlen(arr)/2;
 int temp=strlen(arr);
 int i;
 for( i=0;i<len;i++)
 { 
  if(arr[i]!=arr[temp-i-1])
  {
    printf("String is not palindrome");
    break;
  }
 }
if(i==len)
{
  printf("String is palindrome");
}
  return 0;
}