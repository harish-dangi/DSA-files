#include <iostream>
#include <vector>
#include <unordered_map>  // Needed for unordered_map
using namespace std;

class solution {
public:
    vector<int> findMissingandRepeatedValue(vector<vector<int>>& grid) {
        vector<int> ans;
        unordered_map<int, int> m;  // Correct usage of unordered_map
        int n = grid.size();
        int a = -1, b = -1;

        int expsum = 0, actualsum = 0;
        
        // Traverse the grid to find the repeated number and calculate actual sum
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                actualsum += grid[i][j];

                if (m.find(grid[i][j]) != m.end()) {
                    a = grid[i][j];  // Repeated number
                }
                m[grid[i][j]] = 1;
            }
        }
        // Expected sum of numbers from 1 to n*n
        expsum = (n * n) * (n * n + 1) / 2;
        
        // Find missing number using the relation
        b = expsum + a - actualsum;
        
        ans.push_back(a); // First the repeated number
        ans.push_back(b); // Then the missing number
        
        return ans;
    }
};

int main() {
    solution s1;
    
    // Example grid with one missing and one repeated number
    vector<vector<int>> grid = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 8} // 9 is missing, 8 is repeated
    };
    
    vector<int> result = s1.findMissingandRepeatedValue(grid);

    cout << "Repeated number: " << result[0] << endl;
    cout << "Missing number: " << result[1] << endl;

    return 0;
}
