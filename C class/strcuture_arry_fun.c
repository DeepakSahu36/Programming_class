#include<stdio.h>
#include<string.h>
struct std{
char name[20];
int roll;
};
struct std inputdata()
{
 struct std s;
printf("Name: ");
fgets(s.name,sizeof(s.name),stdin);
s.name[strcspn(s.name,"\n")]='\0';
printf("roll:");
scanf("%d",&s.roll);
getchar();
return s;
}
void showdata(struct std s)
{
  printf("Name: %s\n",s.name);
  printf("Roll : %d",s.roll);

}

int main()
{
struct std s[2];

for(int  i=0;i<2;i++)
{ 
printf("Enter %d student details:\n",i+1);
  s[i]=inputdata();
  if(i==2)
  printf("Details added successfully!\n");
  else
  printf("\n\n");
  }
for(int i=0;i<2;i++)
{
showdata(s[i]);
printf("\n");
}



return 0;
}