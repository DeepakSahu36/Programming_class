#include<iostream>
#include<climits>
using namespace std;
int find_min_array(int a[],int size)
{
  int min=INT_MAX;
  for(int i=0;i<size;i++)
  {
     if(a[i]<min)
     {
     min=a[i];
     }
  
  }
return min;

}
int main()
{
int arr[5]={0};
cout << "Enter 5 element: ";
for(int i=0;i<5;i++)
{
cin >> arr[i];
}
 cout << "Minimum is: " << find_min_array(arr,5);


return 0;
}