#include<iostream>
#include<climits>
using namespace std;
int find_small_index(int ar[],int size)
{
  int small=INT_MAX;
  int small_index;
  for (int i=0; i < size; i++)
       {
            if( ar[i] < small )
            {
             small=ar[i];
             small_index=i;
            }
       
       }
return small_index;

}
void sort_array(int a[],int size)
{
int index,temp;
    if( size > 1)
    {
      index=find_small_index(a,size);
     temp=a[size-1];
    a[size-1]=a[index];
    a[index]=temp;
     sort_array(a,size-1);
    }
}
int main()
{
int arr[5]={0};

cout << "Enter 5 element for array:" << endl;
 for ( int i=0; i < 5; i++)
     {
       cin >> arr[i];
     }
     
     cout << "Before sort: ";
     for ( int i=0; i < 5; i++)
     {
       cout << arr[i] <<" ";
     }
     cout << endl;
sort_array(arr,5);

cout << "After sort: ";
     for ( int i=0; i < 5; i++)
     {
       cout << arr[i] <<" ";
     }

return 0;
}