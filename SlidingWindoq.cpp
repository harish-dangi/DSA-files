#include<iostream>
#include<vector>
#include<deque>
using namespace std;
class solution{
public: 
    vector<int>SlidingWindow(vector<int>& nums , int k){
        deque<int>dq;
        vector<int>res;
        //1st window
        for(int i=0; i<k; i++){
            while(dq.size() > 0 && nums[dq.back()] <= nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);
        }
        for(int i=k; i<nums.size(); i++){
            res.push_back(nums[dq.front()]);
            //remove not part of current window
            while(dq.size() > 0  && dq.front() <= i-k){
                dq.pop_front();
            }
            while(dq.size() > 0 && nums[dq.back()] <= nums[i]){
                dq.pop_front();
            }
            res.push_back(nums[dq.front()]);
            return res;
        }
    }
};
int main(){
    vector<int>nums={1,3,-1,-3,5,3,6,7};
    int k=3;
    solution s1;
    vector<int> ans = s1.SlidingWindow(nums,k);  
    for(int val : ans){
        cout<<val<<" ";
    } 
    cout<<endl;
    return 0;
}