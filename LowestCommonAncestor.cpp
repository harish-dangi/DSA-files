#include<iostream>
using namespace std;
class treenode{
public: 
    int data;
    treenode* left;
    treenode* right;
    treenode(int val){
        data = val;
        left = right = NULL;
    }
};
class solution{
public: 
    treenode* lowestCommonAncestor(treenode* root,  treenode* p,treenode*q ){
        if(root == NULL)  return NULL;
        if(root->data == p->data || root->data == q->data){
            return root;
        }
        treenode* leftLCA = lowestCommonAncestor(root->left,p,q);
        treenode* rightLCA = lowestCommonAncestor(root->right,p,q);
        if(leftLCA && rightLCA){
            return root;
        }else if(leftLCA != NULL){
            return leftLCA;
        }else{
            return rightLCA;
        }
    }
};
int main(){
    // Building tree
    /*
              3
             / \
            5   1
           / \ / \
          6  2 0  8
    */
    treenode* root = new treenode(3);
    root->left = new treenode(5);
    root->right = new treenode(1);
    root->left->left = new treenode(6);
    root->left->right = new treenode(2);
    root->right->left = new treenode(0);
    root->right->right = new treenode(8);
    root->left->right->left = new treenode(7);
    root->left->right->right = new treenode(4);

    treenode* p = root->left;        // Node 5
    treenode* q = root->right;       // Node 1

    solution s1;
    treenode* lca = s1.lowestCommonAncestor(root, p, q);

    if (lca != NULL) {
        cout << "Lowest Common Ancestor of " 
             << p->data << " and " << q->data 
             << " is: " << lca->data << endl;
    } else {
        cout << "No LCA found" << endl;
    }

    return 0;
}