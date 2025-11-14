#include<iostream>
using namespace std;
//Two mul two pointer approach
int main()
{
    int arr[] = { 2, 3, 5, 10, 50, 80 };
    int size = sizeof(arr) / sizeof (arr[0]);
    int start,end,target = 30;
    
    start = 0, end = size - 1;;
    while ( start < end )
    {
       
           
        if ( arr[start] * arr[end] == target)
        {

            cout <<arr[start]<< " " << arr[end];
            break;
        }
        else
        {
            if ( arr[start] * arr[end] > target )
            {
                 end --;
               
            }
            else
            {
                start++;
            }

        }
        


    }


    return 0;
}