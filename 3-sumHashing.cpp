#include<iostream>
#include<vector>
#include<algorithm>  // For sort
using namespace std;
class solution {
public:
    vector<vector<int>> threesum(vector<int>& arr) {
        int n = arr.size();
        vector<vector<int>> ans;
        sort(arr.begin(), arr.end());  // Sort the array first
        for(int i = 0; i < n; i++) {
            if(i > 0 && arr[i] == arr[i - 1]) continue;  // Skip duplicates
            int j = i + 1, k = n - 1;
            while(j < k) {
                int sum = arr[i] + arr[j] + arr[k];
                if(sum < 0) {
                    j++;
                } else if(sum > 0) {
                    k--;
                } else {
                    ans.push_back({arr[i], arr[j], arr[k]});
                    j++;
                    k--;
                    while(j < k && arr[j] == arr[j - 1]) j++;  // Skip duplicates
                    while(j < k && arr[k] == arr[k + 1]) k--;  // Skip duplicates
                }
            }
        }
        return ans;
    }
};
int main() {
    solution s1;
    vector<int> arr = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> result = s1.threesum(arr);
    // Print the result
    for(const auto& triplet : result) {
        for(int num : triplet) {
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}
