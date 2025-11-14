#include<iostream>
using namespace std;

int main()
{
// transpose of a matrix
int arr[4][4]= {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};

//print all the values
for ( int i=0; i<4; i++ )
 {
     for( int j=0; j<4; j++ )
     {
       cout<<arr[i][j]<<" ";
     
     }
     cout << endl;
 }
cout<< endl;
//transpose logic
 for ( int i=0; i<4-1; i++ )
 {
     for( int j=i+1; j<4; j++ )
     {
         swap(arr[i][j],arr[j][i]);
     }
 }
 cout<< endl;
 //
 for ( int i=0; i<4; i++ )
 {
     for( int j=0; j<4; j++ )
     {
       cout<<arr[i][j]<<" ";
     
     }
     cout<<endl;
 }
    return 0;
}