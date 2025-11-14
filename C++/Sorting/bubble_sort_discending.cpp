#include<iostream>
using namespace std;
int main()
{

  int arr[20];
int size;
  cout << "You can only enter maximum 20 element for array!";
  cout <<endl;
 cout << "Enter array size: ";
 cin >> size;
  for(int i=0; i < size; i++)
  {
     cin >> arr[i];
  }
cout << endl;
  cout << "Before sort: ";
   for(int i=0; i < size; i++)
  {
     cout << arr[i]  << "   ";
  }
for ( int i=size-2; i >= 0 ; i--)
{
   bool flag=0;
  for(  int j=0; j <= i; j++)
  {
     if(arr[j] < arr[j+1])
     {
      swap(arr[j],arr[j+1]);
      flag=1;
    }

  }
  if(flag==0)
  { 
  break;
  }
}
cout <<endl;
  cout << "After sort: ";
   for(int i=0; i < size; i++)
  {
   cout << arr[i] << "   ";
  }


  return 0;
}