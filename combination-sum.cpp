#include<iostream>
#include<vector>
#include<set>
using namespace std;

class solution {
public:
    set<vector<int>> s; // to avoid duplicate combinations
    void getallcombination(vector<int>& arr, int index, int tar, vector<vector<int>>& ans, vector<int>& combin) {
        // base case
        if (tar == 0) {
            if (s.find(combin) == s.end()) {
                ans.push_back(combin);
                s.insert(combin);
            }
            return;
        }
        if(index == arr.size() || tar < 0) return;

        // include arr[index] once and move forward
        combin.push_back(arr[index]);
        getallcombination(arr, index + 1, tar - arr[index], ans, combin);
        combin.pop_back();

        // include arr[index] multiple times (don’t move index)
        combin.push_back(arr[index]);
        getallcombination(arr, index, tar - arr[index], ans, combin);
        combin.pop_back();

        // exclude arr[index] and move forward
        getallcombination(arr, index + 1, tar, ans, combin);
    }

    vector<vector<int>> combination_sum(vector<int>& arr, int tar) {
        vector<vector<int>> ans;
        vector<int> combin;
        getallcombination(arr, 0, tar, ans, combin);
        return ans;
    }
};

int main() {
    solution sol;
    vector<int> arr = {2, 3, 5};
    int target = 8;

    vector<vector<int>> result = sol.combination_sum(arr, target);

    cout << "Combinations:\n";
    for (auto& vec : result) {
        cout<<"[";
        for (int num : vec) cout << num << " ";
        cout<<"]\n";
    }

    return 0;
}
