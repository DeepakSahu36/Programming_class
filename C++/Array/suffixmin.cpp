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

    // Compute suffix minimum
    int suffixMin[n];
    suffixMin[n-1] = arr[n-1]; // Initialize last element

    for (int i = n-2; i >= 0; i--) {
        suffixMin[i] = min(arr[i], suffixMin[i+1]); // Track min from end
    }

    cout << endl << "Suffix Minimum Array: ";
    for (int i = 0; i < n; i++) {
        cout << suffixMin[i] << " ";
    }

    return 0;
}