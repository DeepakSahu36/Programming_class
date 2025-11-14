#include<iostream>
#include<climits>
using namespace std;
int find_second_small(int a[],int size)
{
int small=INT_MAX;
int second_small=INT_MAX;
//int third_large=INT_MIN;
  for( int i=0;i < size;i++)
  {
    
      if( a[i] < small)
      {
         //third_large=second_large;
         second_small = small;
         small = a[i];
      }
      else if(a[i] < second_small && a[i]!=small)
      {
      //third_large=second_large;
      second_small=a[i];
      }
    /*else if(a[i]>third_large && a[i]!=second_large)
      {
        third_large=a[i];
      }*/
  
  
  }
  return second_small;

}
int main()
{
 int arr[5];
 cout << "Ente 5 element: ";
 for( int i=0; i < 5; i++)
    {
 
      cin >> arr[i];
    }
    cout << "Second smallest: " << find_second_small(arr,5);
    return 0;
}