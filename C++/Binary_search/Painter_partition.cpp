#include<iostream>
using namespace std;
int main()
{
int arr[100];
int size,painter,start,end=0,mid,wall_length,ans,m;
cout << "Enter array size: ";
cin >> size;
cout << "Enter number of students: ";
cin >> m;
cout << "Enter array element: ";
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
    painter = 1, wall_length=0;
    for ( int i=0; i<size; i++ )
     {
        wall_length += arr[i];
        
          if( wall_length > mid )
          {
           painter++;
           wall_length = arr[i];
          
          }
     
     }
     if ( painter <= m)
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