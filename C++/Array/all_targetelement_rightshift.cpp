#include<iostream>
using namespace std;

int main() {
    int arr[100];
    int size;
    cout << "Enter array size: ";
    cin >> size;
    cout << "Array values: ";
    for ( int i=0; i<size; i++ )
    {
      cin >> arr[i];
    
    }
    int target = 0; // Target element to shift to the right
    int index = 0; // Index to place non-target elements

    cout << "Enter target: ";
    cin >> target;
    cout << endl;

    cout << "before: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Move all non-target elements to the left
    for (int i = 0; i < size; i++) {
        if (arr[i] != target) {
            arr[index] = arr[i];
            index++;
        }
    }

    // Fill the remaining positions with the target element
    while (index < size) {
        arr[index] = target;
        index++;
    }

    cout << "after: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}