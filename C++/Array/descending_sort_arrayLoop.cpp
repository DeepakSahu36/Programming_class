#include<iostream>
#include<climits>
using namespace std;
int find_small_index(int a[],int size);
int main()
{
 int arr[5]={10,8,12,6,23};
 int index;int temp;int size=sizeof(arr)/sizeof(int);
 int tsize=size;
  cout << "Before sort: ";
  for ( int i=0; i < size; i++ )
      {
        cout << arr[i] << " ";
      }
      cout << endl;
     while( tsize > 1) 
     {
   index=find_small_index(arr,tsize);
   temp = arr[tsize-1];
   arr[tsize-1] = arr[index];
   arr[index]=temp;
   tsize=tsize-1;
   }
   cout << "After sort: ";
     for ( int i=0; i < size; i++ )
      {
        cout << arr[i] <<" ";
      }
      cout << endl;
return 0;
}
int find_small_index(int a[],int size)
{
int small_index,small=INT_MAX;
  for ( int i=0; i < size; i++)
       {
           if( a[i] < small)
              {
                small = a[i];
                small_index=i;
              }
       
       
       }

return small_index;
}