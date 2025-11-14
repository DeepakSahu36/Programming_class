#include<iostream>
using namespace std;
void reverse_array(int a[],int size)
{
  int i=0,j=size-1;

     while( i < j)
     {
         swap(a[i],a[j]);
         i++;
         j--;
     }

}
int main()
{
  int arr[6];

  cout << "Enter 6 element for arrya:";

  for ( int i=0; i < 6; i++ )  //taking input for array
  {
      cin >> arr[i];
  }
cout << endl;
  cout << "Before reverse: ";    //printing array before reverse
    for ( int i=0; i < 6; i++ )
  {
      cout << arr[i] <<" ";
  }
  cout << endl;
  reverse_array(arr,6);  //reverse function to reverse the array

   cout << "Aftrer reverse: ";    //printing array after reverse
    for ( int i=0; i < 6; i++ )
  {
      cout << arr[i] << " ";
  }

  return 0;
}