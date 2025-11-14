#include<iostream>
using namespace std;
int main()
{
  int arr[100];
  int size,k;
  cout << "Enter array size: ";
  cin >> size;
  cout << "Enter kth missing number: " ;
  cin >> k;
  cout << "Enter array element: ";
  for(int i=0;i<size;i++)
    {
     cin >> arr[i];
    }
    int temp[100];
int    index=0;
    int expected=arr[0];
  cout << "missing numbers are: ";
   for( int i=0; i<size; i++) 
     {
         while( arr[i] > expected)
         {
        //   cout << expected << " ";
        temp[index]=expected;
           expected++;
           index++;
         }
         expected++;
     
     }
     for(int i=0; i<100; i++)
     {
       if(i == (k-1))
       {
       cout << temp[i] ;
       break;
       
       }
     
     
     }
    
return 0;
}