#include<iostream>
#include<vector>
using namespace std;

vector<int> spiralOrder(vector<vector<int>>& arr) {
    vector<int> ans;
    int row = arr.size(), col = arr[0].size();

    int top = 0, right = col - 1, bottom = row - 1, left = 0;

    while (top <= bottom && left <= right) {
        // printing top row
        for (int i = left; i <= right; i++) {
            ans.push_back(arr[top][i]);
        }
        top++;

        // Printing right column
        for (int j = top; j <= bottom; j++) {
            ans.push_back(arr[j][right]);
        }
        right--;

        // Printing bottom row
        if (top <= bottom) {
            for (int k = right; k >= left; k--) {
                ans.push_back(arr[bottom][k]);
            }
            bottom--;
        }

        // printing left column
        if (left <= right) {
            for (int l = bottom; l >= top; l--) {
                ans.push_back(arr[l][left]);
            }
            left++;
        }
    }
    return ans;
}

int main() {
    int row, colum;
    cout << "Enter row and column: ";
    cin >> row >> colum;
    
    vector<vector<int>> matrix(row, vector<int>(colum));
    cout << "Enter values: ";
    
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < colum; j++) {
            cin >> matrix[i][j];
        }
    }
    
    // function call to print in spiral order
    vector<int> temp = spiralOrder(matrix);
    cout << endl;
    
    for (int i = 0; i < temp.size(); i++) {
        cout << temp[i] << " ";
    }
    
    return 0;
}