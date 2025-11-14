#include<iostream>
#include<climits>
using namespace std;
int find_second_max(int a[],int size)
{
int large=INT_MIN;
int second_large=INT_MIN;
  for( int i=0;i<size;i++)
  {
      if( a[i]>large )
      {
         second_large=large;
         large=a[i];
      }
      else if(a[i] > second_large && a[i]!=large)
      {
      second_large=a[i];
      }
  
  
  }
  return second_large;

}
int main()
{
 int arr[5];
 cout << "Ente 5 element: ";
 for( int i=0; i < 5; i++)
    {
 
      cin >> arr[i];
    }
    cout << "Second largest: " << find_second_max(arr,5);
    return 0;
}