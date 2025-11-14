#include<iostream>
using namespace std;
int main()
{
//two sum brute force approach complexity O(n^2)
    int arr[] = {2,7,11,15,27};
    int n = sizeof(arr) / sizeof(arr[0]);

    for ( int i= 0; i<n-1; ++i)
        {
          for( int j=i+1;j<n;j++)
          { 
          
           if( arr[i] + arr[j] == 22)
           {
             cout <<arr[i] <<" "<< arr[j];
             break;
           }
           
          }
          
        
        }


        return 0;
}