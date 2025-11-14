#include <iostream>
using namespace std;

int main() {
    int arr[100];
    int size;

    // Input array size
    cout << "Enter array size: ";
    cin >> size;

    // Input array elements
    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Print array before removing duplicates
    cout << endl << "Before: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Remove duplicates
    int newsize = 0; // Tracks the size of the new array without duplicates
    for (int i = 0; i < size; i++) {
        bool isDuplicate = false; // Flag to check if the current element is a duplicate

        // Check if the current element already exists in the new array
        for (int j = 0; j < newsize; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = true;
                break; // Exit the inner loop if a duplicate is found
            }
        }

        // If not a duplicate, add it to the new array
        if (!isDuplicate) {
            arr[newsize] = arr[i];
            newsize++;
        }
    }

    // Print array after removing duplicates
    cout << "After: ";
    for (int i = 0; i < newsize; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}