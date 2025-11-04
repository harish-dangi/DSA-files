#include<iostream>
// ✅ Time Complexity = O(n)
// ✅ Space Complexity = O(1) (only ans vector, constant extra space)
#include<vector>
using namespace std;
vector<int> pairsum(vector<int>& nums, int target) {
    vector<int> ans;
    int n = nums.size();
    int i = 0, j = n - 1;
    while (i < j) {
        int sum = nums[i] + nums[j];
        if (sum > target) {
            j--;
        } else if (sum < target) {
            i++;
        } else {
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            return ans; // found the pair, return immediately
        }
    }
    return ans; // if no pair found, return empty vector
}
int main() {
    vector<int> nums = {2, 7, 11, 15};  // use vector, not array
    int target = 13;
    vector<int> ans = pairsum(nums, target);
        cout << ans[0] << ", " << ans[1] << endl;
    return 0;
}
