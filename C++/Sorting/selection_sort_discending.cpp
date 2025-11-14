#include<iostream>
using namespace std;
int main()
{

  int arr[6];
int size=6,i;
  cout << "You can only enter maximum 20 element for array!";
  for(i=0; i < size; i++)
  {
     cin >> arr[i];
  }
cout<< endl;
  cout << "Before sort: ";
   for( i = 0; i < size; i++)
  {
     cout << arr[i]  << "   ";
  }

for ( i=0; i < size-1 ; i++)
{
 int index=i;

  for( int j= i+1; j < size; j++)
  {
     if( arr[j] > arr[index])
     {
     index=j;
    }
  }
 
 swap(arr[i],arr[index]);
}
cout <<endl;
  cout << "After sort: ";
   for(int i=0; i < size; i++)
  {
   cout << arr[i] << "   ";
  }
 return 0;
}