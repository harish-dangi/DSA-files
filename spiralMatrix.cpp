#include<iostream>
#include<vector>
using namespace std;

class solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int m = mat.size();          // number of rows
        int n = mat[0].size();       // number of columns
        int srow = 0, scol = 0;      // starting row and column
        int endrow = m - 1, endcol = n - 1;  // ending row and column
        vector<int> ans;

        while (srow <= endrow && scol <= endcol) {
            // Top row
            for (int j = scol; j <= endcol; j++) {
                ans.push_back(mat[srow][j]);
            }
            // Right column
            for (int i = srow + 1; i <= endrow; i++) {
                ans.push_back(mat[i][endcol]);
            }
            // Bottom row (only if there's more than one row left)
            for (int j = endcol - 1; j >= scol; j--) {
                if (srow == endrow)
                    break;
                ans.push_back(mat[endrow][j]);
            }
            // Left column (only if there's more than one column left)
            for (int i = endrow - 1; i >= srow + 1; i--) {
                if (scol == endcol)
                    break;
                ans.push_back(mat[i][scol]);
            }
            // Move inward
            srow++;
            endrow--;
            scol++;
            endcol--;
        }
        return ans;
    }
};

int main() {
    solution sol;
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    vector<int> result = sol.spiralOrder(matrix);

    cout << "Spiral Order: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
