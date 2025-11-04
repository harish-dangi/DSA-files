#include<iostream>
#include<vector>
#include<set>
#include<algorithm> // for sort
using namespace std;
class Solution{
public:
    vector<vector<int>> threeSum(vector<int>& arr) {
        int n = arr.size();
        vector<vector<int>> ans;
        set<vector<int>> uniquetriplets;

        for(int i = 0; i < n; i++) {
            int tar = -arr[i];
            set<int> s;
            for(int j = i + 1; j < n; j++) {
                int third = tar - arr[j];
                if(s.find(third) != s.end()) {
                    vector<int> trip = {arr[i], arr[j], third};
                    sort(trip.begin(), trip.end());
                    uniquetriplets.insert(trip);
                }
                s.insert(arr[j]); // Corrected here
            }
        }

        // Copy set elements to the result vector
        for(auto it : uniquetriplets) {
            ans.push_back(it);
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> result = sol.threeSum(arr);

    for(auto triplet : result) {
        for(int num : triplet) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}
