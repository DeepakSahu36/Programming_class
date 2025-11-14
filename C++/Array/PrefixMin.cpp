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

    // Compute prefix minimum
    int prefixMin[n];
    prefixMin[0] = arr[0]; // Initialize first element 

    for (int i = 1; i < n; i++) {
        prefixMin[i] = min(arr[i], prefixMin[i-1]); // Track min from end
    }

    cout << endl << "Prefix minimum array: ";
    for (int i = 0; i < n; i++) {
        cout << prefixMin[i] << " ";
    }

    return 0;
}