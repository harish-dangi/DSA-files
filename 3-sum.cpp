#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> arr = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> ans; // Store triplets here
    int n = arr.size();
    // Iterate through all triplets
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            for (int k = j + 1; k < n; k++) {
              
                    if (arr[i] + arr[j] + arr[k] == 0) {
                    // Store the triplet
                    vector<int> triplet = {arr[i], arr[j], arr[k]};
                    ans.push_back(triplet);
}
    }
        } 
            }
    // Print all found triplets
    for (auto triplet : ans) {
        cout << "[";
        for (int i = 0; i < triplet.size(); i++) {
            cout << triplet[i];
            if (i < triplet.size() - 1) cout << ", ";
        }
        cout << "]" << endl;
    }
    return 0;
}
