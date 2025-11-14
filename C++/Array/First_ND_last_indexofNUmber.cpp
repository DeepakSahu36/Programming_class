#include<iostream>
using namespace std;
int find_first_position(int arr[],int size,int target)
{
  int first_index=-1;
   for( int i=0; i<size; i++)
      {
       if( arr[i]== target)
        {
        first_index=i;
        break;
        }
      
      }
      return first_index;

}
 int find_last_position( int arr[],int start,int size,int target)
 {
  int find_last=-1;
  for ( int i=size-1; i >=start; i--)
     {
      if( arr[i] == target)
      {
        find_last=i;
        break;
      }
     
     }
  
 return find_last;
 }
int main()
{
 int arr[100];
 int size,target,first=-1,last=-1;
 cout << "Enter size of array: ";
 cin >> size;
 cout << "Enter elements for array: ";
   for ( int i=0; i<size; i++ )
       {
       cin >> arr[i];
       }
 cout << "Enter target element: ";
 cin >> target;
 first = find_first_position(arr,size,target);
 if( first > -1)
 {
 
    last = find_last_position(arr,first,size,target);
 }
 
cout <<"first occurance index: " << first <<endl <<" Last Occurance index: " << last;


return 0;
}