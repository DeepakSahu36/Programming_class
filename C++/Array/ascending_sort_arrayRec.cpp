#include<iostream>
#include<climits>
using namespace std;
int find_max(int ar[],int size)
{
  int large=INT_MIN;
  int index;
  for (int i=0; i < size; i++)
       {
            if( ar[i] > large )
            {
             large=ar[i];
              index=i;
            }
       
       }
return index;

}
void sort_array(int a[],int size)
{
int max_index,temp;
    if( size > 1)
    {
      max_index=find_max(a,size);
     temp=a[size-1];
    a[size-1]=a[max_index];
    a[max_index]=temp;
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