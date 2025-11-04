#include<iostream>
#include<vector>
using namespace std;

class Solution {
public: 
    bool issafe(vector<vector<char>>& board, int row, int col, char dig) {
        // Check row
        for(int j = 0; j < 9; j++) {
            if(board[row][j] == dig)
                return false;
        }
        
        // Check column
        for(int i = 0; i < 9; i++) {
            if(board[i][col] == dig)
                return false;
        }
        
        // Check 3x3 grid
        int srow = (row / 3) * 3;
        int scol = (col / 3) * 3;
        for(int i = srow; i < srow + 3; i++) {
            for(int j = scol; j < scol + 3; j++) {
                if(board[i][j] == dig)
                    return false;
            }
        }
        
        return true;
    }
    
    bool helper(vector<vector<char>>& board, int row, int col) {
        if(row == 9) {
            return true; // All cells filled
        }
        
        int nextRow = row;
        int nextCol = col + 1;
        if(nextCol == 9) {
            nextRow = row + 1;
            nextCol = 0;
        }
        
        if(board[row][col] != '.') {
            return helper(board, nextRow, nextCol);
        }
        
        for(char dig = '1'; dig <= '9'; dig++) {
            if(issafe(board, row, col, dig)) {
                board[row][col] = dig;
                if(helper(board, nextRow, nextCol))
                    return true;
                board[row][col] = '.'; // backtrack
            }
        }
        
        return false;
    }
    
    void solveSudoku(vector<vector<char>>& board) {
        helper(board, 0, 0);
    }
};

int main() {
    Solution sol;
    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    
    cout << "Original board:\n";
    for(auto &row : board) {
        for(auto &cell : row) {
            cout << cell << " ";
        }
        cout << endl;
    }
    
    sol.solveSudoku(board);
    
    cout << "\nSolved board:\n";
    for(auto &row : board) {
        for(auto &cell : row) {
            cout << cell << " ";
        }
        cout << endl;
    }
    
    return 0;
}
