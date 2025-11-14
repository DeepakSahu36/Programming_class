#include<iostream>
using namespace std;

int main() {
    int arr[100], n;
    cout << "Enter size: ";
    cin >> n;
    cout << endl;
    cout << "Enter all array elements: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int suffixMax[n];  // Stores suffix maximums

    // Initialize the last element
    suffixMax[n-1] = arr[n-1];

    // Traverse from the second-last element to the start
    for (int i = n-2; i >= 0; i--) {
        // The suffix max at i is max(current element, next suffix max)
        suffixMax[i] = max(arr[i], suffixMax[i+1]);
    }

    cout << endl << "Suffix Maximum Array: ";
    for (int i = 0; i < n; i++) {
        cout << suffixMax[i] << " ";
    }

    return 0;
}