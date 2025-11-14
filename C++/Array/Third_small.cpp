#include<iostream>
#include<climits>
using namespace std;
int find_third_small(int a[],int size)
{
int small=INT_MAX;
int second_small=INT_MAX;
int third_small=INT_MIN;
  for( int i=0;i < size;i++)
  {
    
      if( a[i] < small)
      {
         third_small=second_small;
         second_small = small;
         small = a[i];
      }
      else if(a[i] < second_small && a[i]!=small)
      {
      third_small=second_small;
      second_small=a[i];
      }
    else if(a[i] < third_small)
      {
        third_small=a[i];
      }
  
  
  }
  return third_small;

}
int main()
{
 int arr[5];
 cout << "Ente 5 element: ";
 for( int i=0; i < 5; i++)
    {
 
     cin >> arr[i];
    }
    cout << "Third smallest: " << find_third_small(arr,5);
    return 0;
}