#include<iostream>
using namespace std;
int main()
{
 int arr[100];
 int size,target,index;
 cout << "Enter size of array: ";
 cin >> size;
 cout << "Enter elements for array: ";
   for ( int i=0; i<size; i++ )
       {
       cin >> arr[i];
       }
 cout << "Enter target element: ";
 cin >> target;
index=size;
  for ( int i=0; i<size-1; i++ )
  {
    if( arr[i] == target || arr[i] > target )
    {
          index=i;
        break;
    }
  }

  cout<<"Actual inex is: " <<index;


}