#include<stdio.h>  
#include<string.h>
//my strrev function
void mystrrev(char str[])
{
int left=0,right =strlen(str)-1;
while(left<right)
{
char temp;
temp=str[left];
str[left]=str[right];
str[right]=temp;
left++;
right--;
}

}
int main()
{
  char ch[20];
printf("Enter a string: ");
fgets(ch,sizeof(ch),stdin);
ch[strcspn(ch,"\n")]='\0';
mystrrev(ch);
printf("after : %s",ch);
  return 0;
}