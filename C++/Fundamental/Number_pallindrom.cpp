#include<iostream>
#include<climits> // For INT_MAX
using namespace std;

int main() {
    int num, temp, ans = 0;
    cout << "Enter a number: ";
    cin >> num;
    temp = num;

    if (num < 0) {
        cout << "Invalid input. Please enter a non-negative number." << endl;
        return 0;
    }

    while (temp) {
        int rem = temp % 10;
        temp = temp / 10;

        // Check for overflow
        if (ans > INT_MAX / 10 || (ans == INT_MAX / 10 && rem > 7)) {
            cout << "Reversed number would cause overflow." << endl;
            return 0;
        }
        ans = ans * 10 + rem;
    }

    if (num == ans) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not palindrome" << endl;
    }

    return 0;
}