#include<iostream>
using namespace std;
bool find_possible(int arr[],int size,int m,int mid)
{
  int student=1,sum=0;
  for ( int i= 0; i<size; i++ )
  {
     if ( sum + arr[i] <= mid ){
      sum = sum + arr[i];
     }
     else
     {
       student++;
       if ( student > m || arr[i] > mid )
       {
          return false;
       }
       
       sum = arr[i];
     }
     
  }
  return true;
  }
  
int main()
{
int arr[100];
int book,m,start,end=0,mid,ans=-1;
cout << "Enter number of books: ";
cin >> book;
cout << "Enter pages of every books: ";
for ( int i=0; i<book; i++ )
   {
   cin >> arr[i];
   end = end + arr[i];
   }
   cout << "Enter number of students: ";
   cin >> m;
start = 0;

while ( start <= end )
{
   mid = start + (( end - start)/2);
    
    if ( find_possible(arr,book,m,mid))
    {
      ans = mid;
      end = mid - 1; 
      
    }
    else 
    {
     start = mid + 1;
    
    }

}
 
cout << "your answer: " << ans;

return 0;
}