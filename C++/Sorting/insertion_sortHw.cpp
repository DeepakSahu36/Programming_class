#include<iostream>
using namespace std;
int main()
{

int arr[1000];
int n;
cout << "Enter size of array: ";
cin >> n;
 cout << "Enter element for array: ";
for (int i=0; i < n; i++)
{
   cin >> arr[i];
}
 cout <<endl;
cout << "Before sort: ";
for (int i=0; i < n; i++)
{
   cout << arr[i] <<" ";
}

for ( int i=n-1; i > 0;i--)
{

      for(int j=i; j<n; j++)
      {
         if( arr[j] < arr[j-1] )
         {
          swap(arr[j],arr[j-1]);
         }  
         else{
          break;
         }       

      }

}

 cout <<endl;
cout << "After sort: ";
for (int i=0; i < n; i++)
{
   cout <<arr[i] << " ";
}
  return 0;
}