#include<iostream>
#include<vector>
#include<algorithm>  // For sort
using namespace std;
class solution {
public:
    vector<vector<int>> foursum(vector<int>& arr, int tar) {
        vector<vector<int>> ans;
        int n = arr.size();
        sort(arr.begin(), arr.end());  // Sort the array to use two-pointer approach
        for (int i = 0; i < n; i++) {
            if (i > 0 && arr[i] == arr[i - 1]) continue; // Skip duplicates for i
            for (int j = i + 1; j < n; j++) {
                if (j > i + 1 && arr[j] == arr[j - 1]) continue; // Skip duplicates for j
                int p = j + 1;
                int q = n - 1;
                while (p < q) {
                    int sum = arr[i] + arr[j] + arr[p] + arr[q];
                    if (sum < tar) {
                        p++;
                    } else if (sum > tar) {
                        q--;
                    } else {
                        ans.push_back({arr[i], arr[j], arr[p], arr[q]});
                        p++;
                        q--;
                        // Skip duplicates for p
                        while (p < q && arr[p] == arr[p - 1]) p++;
                        // Skip duplicates for q
                        while (p < q && arr[q] == arr[q + 1]) q--;
                    }
                }
            }
        }
        return ans;
    }
};
int main() {
    solution s1;
    int tar = 0;
    vector<int> arr = {-2, -1, -1, 1, 1, 2, 2};
    vector<vector<int>> result = s1.foursum(arr, tar);
    for (auto quad : result) {
        cout << "[";
        for (int i = 0; i < quad.size(); i++) {
            cout << quad[i];
            if (i != quad.size() - 1)
                cout << ", ";
        }
        cout << "]\n";
    }
    return 0;
}
