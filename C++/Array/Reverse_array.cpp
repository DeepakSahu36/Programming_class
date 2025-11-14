#include<iostream>
using namespace std;

void array_reverse(int a[],int size)
{
  int i,temp;

  for ( i=0; i < size/2; i++)
  {
     temp=a[i];
     a[i]=a[size-1-i];
     a[size-1-i]=temp;
  }

}

int main()
{
  int arr[6];

  cout << "Enter 6 element : ";

  for ( int i=0; i<6; i++)
      {
         cin >> arr[i];
      }

      cout << "Before reverse: ";
        for ( int i=0; i<6; i++)
      {
         cout << arr[i] <<" " ;
      }
      array_reverse(arr,6);

      cout <<endl;


            cout << "After reverse: ";
        for ( int i=0; i<6; i++)
      {
         cout << arr[i] <<" " ;
      }


  return 0;
}