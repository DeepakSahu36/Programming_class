#include<stdio.h>
#include<string.h>
int indexOfSubstring(char a[],char s[])
{
  int i,j,k,l;
  l=strlen(s);
  for(i=0;a[i+l-1];i++)
  {
    k=i;
    for(j=0;j<=l-1;j++)
    {
      if(a[k]!=s[j])
      {
        break;
      }
      k++;
    }
    if(l==j)
    {
      return (i);
    }
  }
  return (-1);
}
int main()
{
  int index;
  index=indexOfSubstring("aabbcddabcdaabbcc","abcd");
if(index==-1)
{
  printf("substring not found");
}
else{
  printf("substring found in index :%d",index+1);
}
  return 0;
}