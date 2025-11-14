#include<iostream>
using namespace std;

int main() {
    int arr[100];
    int size, target, count = 0, index = 0;

    // Input size of the array
    cout << "Enter size: ";
    cin >> size;
    cout << endl;

    // Input target element
    cout << "Enter target: ";
    cin >> target;
    cout << endl;

    // Input array elements and count occurrences of the target
    cout << "Enter all the elements for array: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
        if (arr[i] == target) {
            count++;
        }
    }

    // Print the array before modification
    cout << "before: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Temporary array to store non-target elements
    int temp[100];
    int tempIndex = 0;

    // Move all non-target elements to the temporary array
    for (int i = 0; i < size; i++) {
        if (arr[i] != target) {
            temp[tempIndex] = arr[i];
            tempIndex++;
        }
    }

    // Calculate the start position for target elements in the middle
    int middleStart = size / 2 - 1;

    // Reconstruct the array with target elements in the middle
    index = 0;
    for (int i = 0; i < middleStart; i++) {
        arr[index] = temp[i];
        index++;
    }
    for (int i = 0; i < count; i++) {
        arr[index] = target;
        index++;
    }
    for (int i = middleStart; i < tempIndex; i++) {
        arr[index] = temp[i];
        index++;
    }

    // Print the array after modification
    cout << "after: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}