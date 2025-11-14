#include<iostream>
using namespace std;
int main()    
{
  int arr[100];
  int size,target,index;
   cout << "Enter size: ";
   cin >> size;

   for ( int i=0; i<size; i++)
   {
    cin >> arr[i];
   }

    cout << "Enter target: ";
   cin >> target;

   for ( int i=0; i<size; i++)  // this logic is for unsorted array 
   {
      if ( arr[i] == target )
      {
        index=i;
      }
      else if( arr[i] < target)
      {
        index=i+1;
      }
   }

cout<< "Actual index is: " << index;

}