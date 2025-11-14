#include<iostream>
#include<climits>
using namespace std;
int find_third_large(int a[],int size)
{
int large=INT_MIN;
int second_large=INT_MIN;
int third_large=INT_MIN;
  for( int i=0;i<size;i++)
  {
    
      if( a[i]>large )
      {
         third_large=second_large;
         second_large=large;
         large=a[i];
      }
      else if(a[i] > second_large && a[i]!=large)
      {
      third_large=second_large;
      second_large=a[i];
      }
      else if(a[i]>third_large && a[i]!=second_large)
      {
        third_large=a[i];
      }
  
  
  }
  return third_large;

}
int main()
{
 int arr[5];
 cout << "Ente 5 element: ";
 for( int i=0; i < 5; i++)
    {
 
      cin >> arr[i];
    }
    cout << "Third  largest: " << find_second_max(arr,5);
    return 0;
}