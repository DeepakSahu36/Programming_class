#include<iostream>
using namespace std;
//Two sum tow pointer approach
int main()
{
    int arr[] = { 2, 3, 5, 10, 50, 80 };
    int size = sizeof(arr) / sizeof (arr[0]);
    int start,end,target = 45;
    
    start = 0, end = start + 1;
    while ( end < size )
    {
       
           
        if ( arr[end] - arr[start] == target)
        {

            cout <<arr[start]<< " " << arr[end];
            break;
        }
        else
        {
            if ( arr[end] - arr[start] > target )
            {
                 start ++;
                
            }
            else
            {
                end++;
            }

        }



    }





    return 0;
}