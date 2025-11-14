#include<iostream>
using namespace std;
int find_index(int a[],int dgt)
{
int index;
   for ( int i = 0; i < 8; i++ )  //for traverse in array
  {
          if (a[i]==dgt )
          {
            index=i;
            return index;
          }
   } 

   return -1;
   
}

int main()
{

int arr[5];
int tgt;
   cout << "Enter 8 numbers for array: ";
 for ( int i = 0; i < 5; i++ )
  {
     cin >> arr[i];
   } 
   cout << "Enter target number: " ;
cin >> tgt ;
cout <<"index of target element is:" <<find_index(arr,tgt);

  return 0;
}