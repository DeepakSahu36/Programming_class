#include<iostream>
using namespace std;

int main()
{
    int arr[100];
    int size, start, end, mid, min;

    cout << "Enter array size: ";
    cin >> size;

    // Edge case: If array is empty
    if (size == 0) {
        cout << "Array is empty. No peak found." << endl;
        return 0;
    }

    cout << "Enter all elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Edge case: If array has only one element
    if (size == 1) {
        min = arr[0];
        cout << min << endl;
        return 0;
    }


    start = 0;
    end = size - 1;
    min = arr[0];
    if ( arr[start] > arr[end] )
      {
       min = arr[end]; 
      
      }
      else
      {

    while (start <= end) {
        mid = start + (end - start) / 2;

        if ( arr[mid] >= arr[0])
        {

            start = mid + 1;
        }
        else
        {
            min= arr[mid];
            end = mid - 1;

        }
    }
    }
    cout << "Minimum element in rotated array is: "<< min << endl;
    return 0;
    }