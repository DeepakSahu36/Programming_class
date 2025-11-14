#include<iostream>
#include<climits>
using namespace std;
int find_max_array(int a[],int size)
{
  int max=INT_MIN;
  for(int i=0; i < size; i++)
  {
     if( a[i] > max)
     {
      max = a[i];
     }
  
  }
return max;

}
int main()
{
int arr[5]={0};
cout << "Enter 5 element: ";
for(int i=0;i<5;i++)
{
cin >> arr[i];
}
 cout << "Maximum is: " << find_max_array(arr,5);


return 0;
}