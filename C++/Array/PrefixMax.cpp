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

    // Compute prefix maximum
    int prefixMax[n];
    prefixMax[0] = arr[0]; // Initialize first element 

    for (int i = 1; i < n; i++) {
        prefixMax[i] = max(arr[i], prefixMax[i-1]); // Track min from end
    }

    cout << endl << "Prefix maximum array: ";
    for (int i = 0; i < n; i++) {
        cout << prefixMax[i] << " ";
    }

    return 0;
}