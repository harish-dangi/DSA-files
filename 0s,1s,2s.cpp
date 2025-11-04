#include<iostream>     // O(n)--> time compexcity
#include<vector>
using namespace std;
class Solution {
public: 
     void sortColors(vector<int>& arr) {
        int n = arr.size();
        int count0 = 0, count1 = 0, count2 = 0;
        for (int i = 0; i < n; i++) {
            if (arr[i] == 0) count0++;
            else if (arr[i] == 1) count1++;
            else count2++;
        }
        int idx = 0;
        for (int i = 0; i < count0; i++) arr[idx++] = 0;
        for (int i = 0; i < count1; i++) arr[idx++] = 1;
        for (int i = 0; i < count2; i++) arr[idx++] = 2;
    }
};
int main() {
    vector<int> arr = {2, 0, 2, 1, 1, 0, 0, 1, 2, 0, 0};
    Solution s1;
    s1.sortColors(arr);
    cout << "Sorted colors: ";
    for (int i=0;i<arr.size();i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
