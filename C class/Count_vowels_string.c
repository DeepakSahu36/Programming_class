#include<stdio.h>//'a','e','i','o','u';
int main()
{
  char arr[20],v[]="aeiouAEIOU";
  int count;
  printf("Enter a string:");
  gets(arr);
  count=0;
  for(int i=0;arr[i];i++)
  {
   for(int j=0;v[j];j++)
   {
     if(arr[i]==v[j])
    {
      count++;
      break;
    }
   }
  }
  printf("Number of vowels:%d",count);
  return 0;
}