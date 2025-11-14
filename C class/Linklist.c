#include<stdio.h>
#include<stdlib.h>
struct node{
  int item;
  struct node *next;
};
struct node *START=NULL;
struct node* create_node()
{
  struct node *n = (struct node*)malloc(sizeof(struct node));
  if (n == NULL)
  {
    printf("Memory allocation failed!\n");
    exit(1);  // FIXED: Stop execution if memory fails
  }
  return n;
}
void insert_data()
{
  struct node* temp=NULL,*t;
  temp=create_node();
  printf("Enter a number: ");
  scanf("%d",&temp->item);
  temp->next=NULL;
  if(START==NULL)
  {
    START=temp;
  }
  else{
    t=START;
    while(t->next!=NULL)
    {
      t=t->next;
    }
    t->next=temp;
  }
}
  
  void delete_data()
  {
    struct node *dlt=NULL;
    if(START==NULL)
    {
      printf("list is empty");
    }
    else{
       dlt=START;
       START=dlt->next;
       free(dlt);
    }
  }
 void view_list()
{
  struct node* view=NULL;
  if(START==NULL)
  {
    printf("list is empty");
  }
  else{
    view=START;
    while(view!=NULL)
    {
      printf("%d\t",view->item);
      view=view->next;
    }

  }
}
void insert_first()
{
  struct node *t2=create_node();
  printf("Enter item: ");
  scanf("%d",&t2->item);
  t2->next=NULL;
  struct node *t1=NULL;
  if(START==NULL)
  {
    START=t2;
  }
  else{
    t1=START;
    START=t2;
    START->next=t1;
  }

}
void insert_any(int position) {
    struct node* t1 = create_node();
    printf("Enter item: ");
    scanf("%d", &t1->item);
    t1->next = NULL;

    if (position < 1) { // Position cannot be negative
        printf("Invalid position!\n");
        free(t1);
        return;
    }

    // Case 1: Insert at the beginning
    if (position == 1) {
        t1->next = START;
        START = t1;
        return;
    }

    // Case 2: Insert at any other position
    struct node* t2 = START;
    struct node* t3 = NULL;

    for (int i = 1; i < position - 1; i++) { 
        if (t2 == NULL) {  // If position is out of range
            printf("Invalid position!\n");
            free(t1);
            return;
        }
        t2 = t2->next;
    }

    if (t2 == NULL) { // If position is beyond the length of the list
        printf("Invalid position!\n");
        free(t1);
        return;
    }

    // Insert the new node
    t3 = t2->next;
    t2->next = t1;
    t1->next = t3;
}
void replace_value(int position) {
    if (START == NULL) {
        printf("List is empty. Cannot replace value.\n");
        return;
    }

    struct node* temp = START;
    for (int i = 1; i < position; i++) {
        if (temp == NULL) {
            printf("Invalid position! Position out of range.\n");
            return;
        }
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Invalid position! Position out of range.\n");
        return;
    }

    // Replace the value
    printf("Enter new value to replace: ");
    scanf("%d", &temp->item);
}
struct node* reverse_call()

{
  struct node *t1=NULL,*t2=NULL;
  while(START!=NULL)
  {
      t2=START->next;START->next=t1;
      t1=START;
      START=t2;
  }
  return t1;
}
void reverse_list()
{
  START=reverse_call();
}
int menu()
{
  int ch;
  printf("\n1. Add value into the list");
    printf("\n2. Delete first value");
      printf("\n3. View list");
        printf("\n4. insert at first");
        printf("\n5. insert at any");
         printf("\n6. replace at any");
           printf("\n7. reverse list");
         printf("\n8. exit");
          printf("\n\n Enter your choice:");
          scanf("%d",&ch);
          return (ch);
}
int main()
{
  while(1)
  {
    switch(menu())
    {
      case 1: insert_data();
               break;
      case 2: delete_data();
                break;
      case 3:view_list();
               break;
      case 4: insert_first();
       break;
       case 5:
       {
       int temp;
       printf("Enter position:");
       scanf("%d",&temp);
       if(temp<0)
       {
        break;
       }
       else{
       insert_any(temp);
       }
        break;
       }
      
       case 6:  // FIXED: Call `replace_value()` instead of `insert_any()`
       {
        int temp;
       printf("Enter position:");
       scanf("%d",&temp);
       if(temp <= 0)  // FIXED: Position must start from 1
       {
        printf("Invalid position!\n");
        break;
       }
       else{
       replace_value(temp);  // FIXED: Correct function call
       }
       
       break;
       }

       case 7:reverse_list();
       break;
       case 8: exit(0);
      default:printf("\nInvalid input");
    }
  }
}
