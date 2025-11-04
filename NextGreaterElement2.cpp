#include<iostream>
#include<stack>
#include<vector>
using namespace std;
class solution{
public:
  vector<int> nextGreaterElements(vector<int>& arr){
        int n = arr.size();
        vector<int>ans(n,-1);
        stack<int>s;
        for(int i=2*n-1; i>=0; i--){
            while(s.size()>0 && arr[s.top()]<=arr[i%n]){
                s.pop();
            }
            ans[i%n] = s.empty() ? -1: arr[s.top()];
            s.push(i%n);
        }
        return ans;
    }
};
int main(){
    vector<int> arr = {1,2,1};
    solution s1;
    vector<int> result = s1.nextGreaterElements(arr);
    for(int val: result){
        cout<<val<<" ";
    }
    return 0;
}