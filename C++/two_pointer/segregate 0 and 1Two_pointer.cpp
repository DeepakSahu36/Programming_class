#include<iostream>
using namespace std;
int main()
{
    int arr[] = {1,0,1,0,1,0};
    int n = sizeof(arr) / sizeof(arr[0]);
    int start = 0, end = n-1;
// two pointer approach
    while( start < end )
    {
        if ( arr[start] == 0)
        {
            start ++;
        }
        else {
            if ( arr[end] == 0)
            {
                swap(arr[start],arr[end]);
                start++,end--;
            }
            else
            {
                end--;
            }

        }


    }
    for ( auto i : arr)
    {
     cout<< i << " ";
    }


    return 0;
}