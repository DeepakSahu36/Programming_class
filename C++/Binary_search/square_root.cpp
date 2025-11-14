#include<iostream>
using namespace std;
int main()
{

  int num,ans,start,end,mid;

  cout << " Enter a number: ";
  cin >> num;
  
  start = 1, end = num ;
  if( num < 2)
  {
    ans = num;
  }
  else{

  while ( start <= end )
    {

     mid = start + (( end - start ) / 2);

     if ( mid == num/mid )    // if we do mid*mid then it may show a problem with integer overflow
     {
        ans=mid;
        break;

     }

     else if ( mid > num/mid )
     {
       end = mid-1 ;
     }
     else{

      ans = mid;
      start = mid + 1;

     }
    }
  }
    cout << "SQUARE roo t of  " << num << " is: " << ans;

  return 0;
}