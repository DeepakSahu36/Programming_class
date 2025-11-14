#include <iostream>
using namespace std;


int main() {
    
    int arr[100];
    int size,expected,index,target;
    cout << "Enter number of element: ";
    cin >> size;
    cout << " Enter elements for array: ";
     for ( int i = 0 ; i < size ; i++ )
     {
        cin >> arr[i] ;
     }

     cout << "Enter the kth missing element you want: ";
     cin >> target;

     int temp[20]; //to store all the missing elements

    index = 0;
     expected = 1;

    for (int i = 0; i < size; i++ ) {     

        // If the current element is not equal to the expected value,
        
         // it means there are missing numbers between the previous element and the current one

        while (arr[i] > expected) {

           temp[index] = expected;
           index++;
         expected++;
        }
        // Move to the next expected number
        ++expected;
    }

cout << target << "th missing element is : " << temp[target-1]; // indexing is starting from 0

    return 0;
}