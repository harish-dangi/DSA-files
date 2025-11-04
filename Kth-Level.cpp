#include<iostream>
#include<vector>
using namespace std;
class node{
public: 
    int data;
    node* left;
    node* right;
    node(int val){
        data = val;
        left = right = NULL;
    }
};
static int idx = -1;

node* buildtree(vector<int> preorder){
    idx++;
    if(preorder[idx] == -1)  return NULL;

    node* root = new node(preorder[idx]);
    root->left = buildtree(preorder);  // LEFT child
    root->right  = buildtree(preorder); // RIGHT child
    return root;
}
void kthLevel(node* root ,int k){
    if(root == NULL){
        return;
    }
    if(k == 1){
        cout<<root->data<<" ";
        return ;
    }
    kthLevel(root->left, k-1);
    kthLevel(root->right, k-1);
}
int main(){
     vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1}; 
    idx = -1;  // ✅ reset before building tree
    node* root = buildtree(preorder);

    int k = 3;
    kthLevel(root, k);   // ✅ Fixed function name
    return 0;
}