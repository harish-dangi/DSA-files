#include<iostream>       //time complexity is O(log(m*n)).
#include<vector>
using namespace std;

// Function to search in a particular row using binary search
bool searchInRow(vector<vector<int>>& matrix, int row, int target) {
    int n = matrix[row].size();
    int start = 0, end = n - 1;

    while (start <= end) {
        int mid = start + (end - start) / 2;
        if (matrix[row][mid] == target) {
            return true;
        } else if (matrix[row][mid] < target) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return false;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 3, 5, 7},
        {10, 11, 17, 20},
        {23, 30, 34, 60}
    };
    
    int m = matrix.size();            // number of rows
    int target = 34;
    int startRow = 0, endRow = m - 1;

    while (startRow <= endRow) {
        int midRow = startRow + (endRow - startRow) / 2;
        int n = matrix[midRow].size();  // number of columns in the mid row

        // Check if target lies in the range of this row
        if (target >= matrix[midRow][0] && target <= matrix[midRow][n - 1]) {
            // Perform binary search in this row
            if (searchInRow(matrix, midRow, target)) {
                cout << "Target found at row " << midRow << endl;
                return 0;
            } else {
                cout << "Target not found in the row." << endl;
                return 0;
            }
        } else if (target < matrix[midRow][0]) {
            endRow = midRow - 1;
        } else {
            startRow = midRow + 1;
        }
    }

    cout << "Target not found in the matrix." << endl;
    return 0;
}

