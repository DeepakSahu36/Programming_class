#include<iostream>
using namespace std;
int main()
{

  int arr[20];
int size,index;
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
for ( int i=0; i < size-1 ; i++)
{
  index=i;
   bool flag=0;
  for(  int j=i+1; j < size; j++)
  {
     if(arr[j] < arr[index])
     {
     index=j;
      flag=1;
    }
  }
  if(flag==0)
  { 
  break;
  }
  else{

      swap(arr[i],arr[index]);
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