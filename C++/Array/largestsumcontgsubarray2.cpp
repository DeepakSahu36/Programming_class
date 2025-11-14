#include<iostream>
using namespace std;
int main()
{
int arr[100],n,maxi=INT_MIN,prefix=0;
cout << "Enter size of array: ";
cin >> n;
cout << "Enter array's element s: "<<endl;
for ( int i=0; i<n; i++ )
 {
   cin >> arr[i];
 }
 
 //by using kedan's algorithm
 
   for (int i=0; i<n; i++ )
   {
     prefix += arr[i];
     if( prefix < 0)
     {
      prefix = 0;
     }
    maxi = max(maxi,prefix);
   }
 
 cout <<"largest is: "<< maxi;

    return 0;
}