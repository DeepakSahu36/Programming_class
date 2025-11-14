#include<iostream>
using namespace std;
// trapping rain water most updated approach by Rohit Negi with time complexity O(n) and space complexity O(1)
int main()
{
    int arr[100],n, leftMax,rightMax,maxheight,maxIndex;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter array elements: ";
    for ( int i=0; i<n; i++ )
    {
        cin >> arr[i];
    }
    
    //finding maximum height building
    maxheight = 0,maxIndex = 0;
    
    for ( int i=1; i<n; i++ )
    {
       if( arr[i] > maxheight)
       {
         maxheight = arr[i];
         maxIndex = i;
       }
    }
    
    //solving left part
  int  water = 0;
    leftMax = 0;
    for ( int i=0; i<maxIndex; i++ )
    {
         if( leftMax > arr[i]) //as we know we have to consider the the minimum of of left part so directly use leftmax
         {
         water += leftMax - arr[i];
         }
         else
         {
          leftMax = arr[i];  //if leftMax is small then insert the arri[i] in leftMax to get the maximum in left lart
         }
    }

   rightMax = 0;
   
   for ( int i=n-1; i>maxIndex; i-- )
   { 
      if( rightMax > arr[i])//similarly for right
      {
      water += rightMax - arr[i];
      }
      else
      {
         rightMax = arr[i];
      }
   }
   cout <<"water unit can store: " <<water;
   return 0;
}