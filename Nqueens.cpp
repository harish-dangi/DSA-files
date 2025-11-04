#include <iostream>
#include <vector>
using namespace std;
// Class to solve the N-Queens problem
class solution {
public:
    // Function to check if placing a queen at (row, col) is safe
    bool issafe(vector<string>& board, int row, int col, int n) { // Time complexity -> O(n)
        // Check horizontal left to right in the same row
        for (int j = 0; j < n; j++) {
            if (board[row][j] == 'Q') {
                return false;
            }
        }
        // Check vertical up and down in the same column
        for (int i = 0; i < n; i++) {
            if (board[i][col] == 'Q') {
                return false;
            }
        }
        // Check left diagonal (top-left direction)
        for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') {
                return false;
            }
        }
        // Check right diagonal (top-right direction)
        for (int i = row, j = col; i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 'Q') {
                return false;
            }
        }
        return true; // Safe to place queen at (row, col)
    }
    // Recursive function to place queens row by row
    void nqueens(vector<string>& board, int row, int n, vector<vector<string>>& ans) {
        if (row == n) {
            // All queens are placed successfully, store the board configuration
            ans.push_back(board);
            return;
        }

        // Try placing a queen in each column of the current row
        for (int j = 0; j < n; j++) {
            if (issafe(board, row, j, n)) {
                board[row][j] = 'Q'; // Place queen
                nqueens(board, row + 1, n, ans); // Move to next row
                board[row][j] = '.'; // Backtrack: remove queen
            }
        }
    }

    // Function to initiate the N-Queens solving process
    vector<vector<string>> solvenqeens(int n) {
        vector<string> board(n, string(n, '.')); // Create an empty n x n board filled with '.'
        vector<vector<string>> ans; // Store all valid board configurations
        nqueens(board, 0, n, ans); // Start from row 0
        return ans; // Return all valid solutions
    }
};

int main() {
    solution s1;
    int n = 4; // Example: solve for 4-Queens problem
    vector<vector<string>> solutions = s1.solvenqeens(n);

    // Print all solutions
    for (auto& board : solutions) {
        for (auto& row : board) {
            cout << row << endl;
        }
        cout << endl;
    }
    return 0;
}
// Detailed Explanation of Each Part
// 1️⃣ issafe Function

// Checks if it's safe to place a queen at a specific cell (row, col).

// It checks:

// Same row → horizontally left and right.

// Same column → vertically up and down.

// Upper left diagonal.

// Upper right diagonal.

// Returns true if no other queen can attack this cell.

// 2️⃣ nqueens Function (Backtracking)

// Base case: If row == n, it means we successfully placed queens in all rows → store the solution.
// For each column in the current row:
// Check if placing a queen is safe.
// If safe → place queen and recursively call for the next row.
// After recursion → backtrack by removing the queen and trying other columns.

// 3️⃣ solvenqeens Function

// Initializes the board and result vector.
// Calls the recursive function.
// Returns all valid solutions.

// 4️⃣ main Function

// Creates an instance of solution.
// Calls solvenqeens with n = 4.
// Prints all possible board configurations.

// ✅ Key Corrections You Needed

// issafe diagonal loops were incorrect:
// Original for(int i=row, j=col; i>=0 && j=0; i--,j--) should be j >= 0.
// Similarly, for(int i=row,j=col;i>=0 && j<n;i--j++) had a typo and missing semicolon → it should be i--, j++.
// Board was incorrectly pushed in ans.push_back({board});:
// Correct version → ans.push_back(board);.

// solvenqeens did not return the result:

// Added return ans;.

// ✅ Time Complexity

// Worst case: Exponential → O(n!) due to backtracking.

// issafe function itself is O(n), which is called at each recursive step.

// ✅ Space Complexity

// O(n²) for the board.

// O(n) for recursion stack.

// O(number_of_solutions × n²) for storing the results.