#include<stdio.h>
void sort_array(int a[],int size);
int get_maxindex(int a[],int size);

int main()
{
int arr[10];
int size=10;
printf("Enter 10 numbers: ");
for(int i=0;i<size;i++)
{
  scanf("%d",&arr[i]);
}
printf("Before sort: ");
for(int i=0;i<size;i++)
{
  printf("%d\t",arr[i]);
}
sort_array(arr,size);
printf("\nAfter sorting: ");
for(int i=0;i<size;i++)
{
  printf("%d\t",arr[i]);
}

  return 0;
}


 // Recursive function to sort array
void sort_array(int a[],int size)  
{
   int max_index,temp;
    if(size>1)
    {
   max_index=get_maxindex(a,size);
    temp=a[size-1];
    a[size-1]=a[max_index];
    a[max_index]=temp;
     sort_array(a,size-1);
    }
  
}   //End  Recursive function to sort array

// function to get maximum number index of an  array
int get_maxindex(int a[],int size)
{
  int max=a[0];
  int i;
  int max_index_pos=0;
  for(i=1;i<size;i++)
  {
    if(max<a[i])
    {
      max=a[i];
      max_index_pos=i;
    }
  }
return(max_index_pos);
}//End of function to get maximum number index of an  array