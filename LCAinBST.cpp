#include<iostream>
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

class solution{
public:
    node* LCA(node* root, node* p, node* q){
        if(root == NULL)      
            return NULL;

        // both nodes are in left subtree
        if(root->data > p->data && root->data > q->data){ 
            return LCA(root->left, p, q);
        }

        // both nodes are in right subtree
        else if(root->data < p->data && root->data < q->data){ 
            return LCA(root->right, p, q);
        }

        // one node on left, one on right OR root is one of them
        else{  
            return root;
        }
    }
};

int main(){
    // Example BST:
    //        6
    //       / \
    //      2   8
    //     / \ / \
    //    0  4 7  9
    //      / \
    //     3   5

    node* root = new node(6);
    root->left = new node(2);
    root->right = new node(8);
    root->left->left = new node(0);
    root->left->right = new node(4);
    root->left->right->left = new node(3);
    root->left->right->right = new node(5);
    root->right->left = new node(7);
    root->right->right = new node(9);

    solution sol;
    node* p = root->left;  // node with value 2
    node* q = root->right; // node with value 8

    node* ans = sol.LCA(root, p, q);
    cout << "LCA is: " << ans->data << endl;  // Output: 6
    return 0;
}
