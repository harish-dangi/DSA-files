#include<iostream>
#include<vector>
using namespace std;

class solution {   
public:
    // Function to search for 'target' in the matrix
    static bool searchMatrix(vector<vector<int>>& mat, int target) {
        int m = mat.size();         // Number of rows
        int n = mat[0].size();      // Number of columns
        int r = 0;                  // Start from the first row
        int c = n - 1;              // Start from the last column

        // Traverse the matrix until we find the target or exhaust possibilities
        while (r < m && c >= 0) {
            if (target == mat[r][c]) {
                return true;        // Found the target
            } else if (target < mat[r][c]) {
                c--;                // Move left if target is smaller
            } else {
                r++;                // Move down if target is larger
            }
        }
        return false;               // Target not found
    }
};

int main() {
    // Define the matrix
    vector<vector<int>> mat = {
        {1, 4, 7, 11, 15},
        {2, 5, 8, 12, 19},
        {3, 8, 9, 16, 22},
        {10, 13, 14, 17, 24},                                                   
        {18, 21, 23, 26, 30},
    };

    // Call the search function and store the result
    bool found = solution::searchMatrix(mat, 5);

    // Print the result
    if (found) {
        cout << "Target found!" << endl;
    } else {
        cout << "Target not found." << endl;
    }

    return 0;
}
