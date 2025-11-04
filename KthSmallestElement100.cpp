#include<iostream>
using namespace std;

class node {  
public: 
    int data;
    node* left;
    node* right;
    node(int val){
        data = val;
        left = right = NULL;
    }
};

class solution {
public: 
    int preorder = 0;  // acts as counter for inorder traversal
    int KthSmallest(node* root, int k){
        if(root == NULL)      return -1;
        // traverse left subtree
        if(root->left != NULL){
            int leftAns = KthSmallest(root->left, k);
            if(leftAns != -1)  // if answer found, return it
                return leftAns;
        }
            // visit current node
        preorder += 1;
        if(preorder == k)
            return root->data;
        // traverse right subtree
        if(root->right != NULL){
            int rightAns = KthSmallest(root->right, k);
            if(rightAns != -1)
                return rightAns;
        }
        // if not found
        return -1;
    }
};

int main(){
    // Example BST
    node* root = new node(5);
    root->left = new node(3);
    root->right = new node(7);
    root->left->left = new node(2);
    root->left->right = new node(4);
    root->right->left = new node(6);
    root->right->right = new node(8);

    solution s;
    int k = 3;
    cout << "The " << k << "th smallest element is: " 
         << s.KthSmallest(root, k) << endl;

    return 0;
}
