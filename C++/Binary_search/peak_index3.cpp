#include<iostream>
#include<climits> // For INT_MIN
using namespace std;

int main()
{
    int arr[100];
    int size, start, end, mid, max = INT_MIN;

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
        cout << "Peak: " << arr[0] << endl;
        return 0;
    }

    // Initialize start and end
    start = 0;
    end = size - 1;

    // Binary search to find the peak
    while (start <= end) {
        mid = start + (end - start) / 2;

        // Check if mid is a peak
        if ((mid == 0 || arr[mid] >= arr[mid - 1]) && 
            (mid == size - 1 || arr[mid] >= arr[mid + 1])) {
            max = arr[mid];
            break;
        }
        // If mid is not a peak, move to the side with the higher neighbor
        else if (mid < size - 1 && arr[mid] < arr[mid + 1]) {
            start = mid + 1; // Peak is on the right side
        }
        else {
            end = mid - 1; // Peak is on the left side
        }
    }

    cout << "Peak: " << max << endl;

    return 0;
}