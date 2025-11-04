#include<iostream>
using namespace std;
class TreeNode{
public:
    int data;
    TreeNode* left;
    TreeNode* right;
    
    TreeNode(int val){
        data = val;
        left = right = NULL;
    }
};
class solution{
public:
    TreeNode* Lastvisitednode = NULL;
    void Flatten(TreeNode* root){
        if(root  == NULL){
            return ;
        }
        Flatten(root->right);
        Flatten(root->left);
        root->left = NULL;
        root->right = Lastvisitednode;
        Lastvisitednode = root;
 
    }
};
int main(){
    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(8);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(2);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    solution s1;
    s1.Flatten(root);
    TreeNode* curr = root;
    while(curr != NULL){
        cout<<curr->data<<" ";
        curr = curr->right ;
    }
return 0;
}