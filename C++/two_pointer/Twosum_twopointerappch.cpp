#include<iostream>
using namespace std;
// two sum two pointer approach
int main()
{
    int arr[] = { 1, 2, 4, 6, 18, 25 };
    int size = sizeof(arr) / sizeof (arr[0]);
    int start=0,end = size - 1,target = 10;


    while ( start < end )
    {
        if ( arr[start] + arr[end] == target)
        {

            cout <<arr[start]<< " " << arr[end];
            break;
        }
        else
        {
            if ( arr[start] + arr[end] > target )
            {

                end--;
            }
            else
            {
                start++;
            }

        }



    }





    return 0;
}