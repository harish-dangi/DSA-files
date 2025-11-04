#include<iostream>
#include<vector>
using namespace std;
class Treenode{
public:
    int data;
    Treenode* left;
    Treenode* right;
    Treenode(int val){
        data = val;
        left = right = NULL;
    }
};
class Solution{
public:
    Treenode* helper(vector<int>& nums, int st, int end){
        if(st>end)   return NULL;
        int mid = st + (end-st)/2;
        Treenode* root = new Treenode(nums[mid]);
        root->left = helper(nums,st,mid-1);
        root->right = helper(nums,mid+1,end);

        return root;
    }
    Treenode* sortedArrayToBST(vector<int>& nums){
        return helper(nums,0,nums.size()-1);
    }
    void inorder(Treenode* root){
        if(root == NULL)   return ;
        inorder(root->left);
        cout<<root->data << " ";
        inorder(root->right);
    }
};
int main(){
    Solution s1;
    vector<int> nums = {-10,-5,0,5,9}; 
    Treenode* root = s1.sortedArrayToBST(nums);
    s1.inorder(root);
    return 0;
}