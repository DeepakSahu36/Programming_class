#include<iostream>
using namespace std;
int main()
{
int arr[100];
int size,ship,start,end=0,mid,package_weight,ans,day;
cout << "Enter array size: ";
cin >> size;
cout << "Enter number of days: ";
cin >> day;
cout << "Enter package weight: ";
for ( int i=0; i<size; i++ )
  {
   cin >> arr[i];
   end += arr[i];
  }
  //find end
  start = arr[0];
  for ( int i=0; i<size; i++ )
  {
     if ( arr[i] > start )
     {
      start = arr[i];
     }
  }
  
  while ( start <= end )
  {
    mid = start + ( end - start )/2;
    ship = 1, package_weight=0;
    for ( int i=0; i<size; i++ )
     {
        package_weight += arr[i];
        
          if( package_weight > mid )
          {
           ship++;
           package_weight= arr[i];
          
          }
     
     }
     if ( ship <= day)
      {
        ans = mid;
        end = mid - 1;
      
      }
      else
      {
      start = mid + 1;
     
     }
     
  
  }
  cout << "ans: " << ans;


return 0;
}