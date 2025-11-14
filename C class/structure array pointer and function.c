#include<stdio.h>
#include<string.h>
struct std{
char name[20];
int roll;
};
struct std inputdata()
{
 struct std s;
 struct std *p=&s;
printf("Name: ");
fgets(p -> name,sizeof(p -> name),stdin);
p->name[strcspn(p->name,"\n")]='\0';
printf("roll:");
scanf("%d",&s.roll);
getchar();
return s;
}
void showdata(struct std s)
{
struct std *p=&s;
  printf("Name: %s\n",p->name);
  printf("Roll : %d",p->roll);

}

int main()
{
struct std s[2];
struct std *ptr=s;
for(int  i=0;i<2;i++)
{ 
printf("Enter %d student details:\n",i+1);
  ptr[i]=inputdata();
  if(i==2)
  printf("Details added successfully!\n");
  else
  printf("\n\n");
  }
for(int i=0;i<2;i++)
{
showdata(ptr[i]);
printf("\n");
}



return 0;
}