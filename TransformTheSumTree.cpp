#include<iostream>
#include<vector>
#include<queue>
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
void preordertree(node* root){
    if(root==NULL){
        return ;
    }
    cout<<root->data<<" ";
    preordertree(root->left);
    preordertree(root->right);
}
int sumtree(node* root){
    if(root == NULL){
        return 0;
    }
    int leftsum = sumtree(root->left);
    int rightsum = sumtree(root->right);
    root->data += leftsum + rightsum ; 
    return root->data;
}
int main(){
    vector<int> preorder ={1,2,-1,-1,3,4,-1,-1,5,-1,-1}; // ✅ fixed
    node* root = buildtree(preorder);

    cout<<"before conversion :";
    preordertree(root);
    cout<<endl;

    sumtree(root);
    
    cout<<"after conversion: ";
    preordertree(root);
    cout<<endl;
    return 0;
}