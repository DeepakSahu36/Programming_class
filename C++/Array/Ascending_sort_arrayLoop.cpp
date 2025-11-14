#include<iostream>
#include<climits>
using namespace std;
int find_max(int a[],int size);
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
   index=find_max(arr,tsize);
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
int find_max(int a[],int size)
{
int max_index,large=INT_MIN;
  for ( int i=0; i < size; i++)
       
       {
           if( a[i] > large )
              {
                large = a[i];
                max_index=i;
              }
       
       
       }

return max_index;
}