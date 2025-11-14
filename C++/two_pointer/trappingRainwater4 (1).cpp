#include<iostream>
using namespace std;
int main()
{
    int arr[100],n,mini,water,leftMax,rightMax;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter array element: ";
    for ( int i=0; i<n; i++ )
    {
        cin >> arr[i];
    }
//main logic.   by Rohit Negi complexity O(n) space complexity 
/* first I have to find the biggest element and its index 
then we have to move left to right < big index by stiring maximum in left in leftMax
after reaching at target then we have to traverse again from right to left by setting leftMax=big and rightMax =0 and updatethe value of rightMax by comparing current element 
*/
//first find the the tall index building
    int big=arr[0],index=0;
    for ( int i=1; i<n; i++ )
    {
         if( arr[i] > big)
         {
          big = arr[i];
          index = i;
         }
    }
leftMax=0;
water = 0;
//moving left to right
for ( int i=0; i < index; i++ )
   {
      
    //  mini = min(leftMax,big);
      if( leftMax - arr[i] > 0 )
      {
         water += leftMax - arr[i];
      }
      leftMax = max(leftMax,arr[i]);
   }
   
   leftMax = big ; //set leftMax as big
   rightMax = 0;
    // set rightMax = 0 for right to left traversing < big element 
   //moving right to left
   for ( int j=n-1; j>index; j-- )
   {
     // mini = min(leftMax,rightMax);
      if( rightMax - arr[j] > 0 )
      {
         water += rightMax - arr[j];
      }
      rightMax = max(rightMax,arr[j]);
   
   }
   cout << "water: " <<water;
    return 0;
}