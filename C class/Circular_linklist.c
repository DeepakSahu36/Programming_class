#include<stdio.h>
#include<stdlib.h>
struct node{
  int data;
  struct node* next;
};

struct node* createList(struct node* last);
void display(struct node* last);
struct node* addtoempty(struct node* last,int value);
struct node* addatbeg(struct node* last,int value);
struct node* addatend(struct node* last,int value);
struct node* addafter(struct node* last,int value,int target);
struct node* delete (struct node* last,int value);

//function to print the list

void display(struct node* last)   
{
    struct node *t=NULL;
  if(last==NULL)
  {
    printf("List is empty!");
    return;
  }
  else{
    t=last->next;
    do{
        printf("%d\t",t->data);
        t= t->next;
    }while( t != last->next );

  }
}  //end of display function

//Function to add a new node at begining...
struct node* addatbeg(struct node* last,int value)
{
  struct node* n=NULL;
  n=(struct node*)malloc(sizeof(struct node));
  if(n==NULL)
  {
    printf("Memory allocation failed!");
    return (1);
  }
  else{
    n->data=value;
    n->next=last->next;
    last->next=n;
  }
return (last);
}  //end of add at begining function

//Function to add a new node at empty list...
struct node* addtoempty(struct node* last,int value){
  struct node* n=NULL;
  n=n=(struct node*)malloc(sizeof(struct node));
    if(n==NULL)
  {
    printf("Memory allocation failed!");
    return (1);
  }
  else{
     n->data=value;
     last=n;
     last->next=last;
    }
    return (last);
} //end of add a new node at empty list function...

//Function to add a new node at end in list...

struct node* addatend(struct node* last,int value)
{
  struct node* n=NULL;
    struct node* t=NULL;
  n=(struct node*)malloc(sizeof(struct node));
  if(n==NULL)
  {
    printf("Memory allocation failed!");
    return (1);
  }
  else{
    n->data=value;
    n->next=last->next;
    last->next=n;
    last=n;
  }
return (last);
}// End of add a new node at end in list...

//function to add a new node after another node in link-list..
struct node* addafter(struct node* last,int value,int target)
{
      struct node *t=NULL;
   if(last==NULL)
  {
    printf("List is empty!");
    return;
  }
  
      t=last->next;
     do{
       if(t->data==target)
       {
          struct node* n=NULL;
          n=(struct node*)malloc(sizeof(struct node));
          if(n==NULL)
                {
            printf("Memory allocation failed!");
            return (1);
            }
          n->data=value;
          n->next=t->next;
          t->next=n;
          if(t==last)
          {
            last=n;
            return (last);
          }
       }
      t=t->next;
     }while(t!=last->next);
     printf(" %d is not in the list",target);
  
  return (last);

} //End of add a new node after another node in link-list..

//Function for delet node from list..
struct node* delete (struct node* last,int value){

  struct node *t, *p;
  if(last==NULL){
  printf("list is empty");
  return;
  }
  if(last==last->next && last->data==value)
  {
    t=last;
    last=NULL;
    free(t);
    return (last);
  }
  if(last->next->data==value)
  {
    t=last->next;
    last->next=t->next;
    free(t);
    return (last);
  }
  p=last->next;
  while(p->next!=last){
        if(p->next->data==value)
       {
   t=p->next;
   t->next=p->next;
   free(t);
   return (last);
    }
     p=p->next;

}
if(last->data==value)
{
t=last;
p->next=last->next;
last=p;
free(t);
return (last);
}
printf(" %d is not found",value);

}//end of delete function

//Function to create a link list...
struct node* createList(struct node* last)
{
  int n,value,i;
  printf("how many values you want to enter:");
  scanf("%d",&n);
   printf("Enter first data for list:");
  scanf("%d",&value);
  last=addtoempty(last,value);
  for(int i=2;i<=n;i++)
  {
    printf("Enter data for the list:");
    scanf("%d",&value);
    last=addatend(last,value);

  }
  return (last); 
}
int main()
{
struct node *last=NULL;
 int choice,value,item;
 while(1)
 {
  system("cls");
   printf("\n1. create list\n");
   printf("\n2. display list\n");
    printf("\n3. add to empty list\n");
   printf("\n4. add at begining\n");
    printf("\n5. add at end \n");
   printf("\n6. add after\n");
    printf("\n7. delet\n");
   printf("\n8. Exit\n");
   printf("Enter your choice:");
   scanf("%d",&choice);
   switch (choice)
   {
   case 1:last=createList(last);
    break;
    case 2: display(last);
   break;
   case 3:printf("Enter a number for the list:");
   scanf("%d",&value);
   last=addtoempty(last,value);
   break;
   case 4:
   printf("Enter a number for the list:");
   scanf("%d",&value);
   last=addatbeg(last,value);
   break;
   case 5:
   printf("Enter a number for the list:");
   scanf("%d",&value);
   last=addatend(last,value);
   break;
    case 6:
   printf("Enter a number for the list:");
   scanf("%d",&value);
   printf("Enter value after the new value to be inserted:");
   scanf("%d",&item);
   last=addafter(last,value,item);
   break;
   case 7:
   printf("enter the value of element to deleted:");
   scanf("%d",&value);
  last=delete(last,value);
  break;
  case 8: exit(0);
     break;
   default:printf("invalid choice");
 
   }//end of switch
 } //end of while

  return 0;
}//end of main