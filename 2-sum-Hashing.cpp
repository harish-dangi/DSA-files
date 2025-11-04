#include<iostream>
#include<vector>
#include<unordered_map>   // You forgot to include this, it's required for unordered_map

using namespace std;

class solution {
public:
    vector<int> twosum(vector<int>& arr, int target) {
        unordered_map<int, int> m;   // To store number and its index
        vector<int> ans;
        
        for(int i = 0; i < arr.size(); i++) {
            int first = arr[i];
            int second = target - first;  // Find the complement
            
            // Check if complement exists in the map
            if(m.find(second) != m.end()) {
                ans.push_back(m[second]);  // Index of complement
                ans.push_back(i);          // Current index
                break;                     // Found the answer, exit loop
            }
            // Store the current number and its index in the map
            m[first] = i;
        }
        
        return ans;
    }
};

int main() {
    solution s1;
    vector<int> arr = {2, 7, 11, 15};
    int target = 9;
    
    vector<int> result = s1.twosum(arr, target);
    
    cout << "Indices: ";
    for(int idx : result) {
        cout << arr[idx] << "  ";
    }
    cout << endl;
    
    return 0;
}
