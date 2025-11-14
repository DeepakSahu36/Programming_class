#include<iostream>
using namespace std;
int main()
{
int arr[100];
int size,count,target,i;
cout << "Enter array size: ";
cin >> size;
cout << "Enter array element:";
for ( int i=0; i<size;i++)
   {
   cin >> arr[i];
   }
cout<< endl << "Enter target:";
cin >> target;
cout <<endl << "before: ";
 for ( int i=0; i<size; i++ )
   {
     cout << arr[i]<<" ";
   }
   cout  << endl;
    int newsize=0;
    
    for ( int i= 0; i<size;i++)
    {
      if( arr[i]!= target)
     {
        arr[newsize] = arr[i];
        newsize++;
     }
    
    }
    
      cout<< endl;
      cout << "After: " ;
      for ( int i=0;i<size;i++)
      {
      cout << arr[i] << " ";
      }

return 0;
}