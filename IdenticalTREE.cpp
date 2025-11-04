#include<iostream>
using namespace std;
class node{
public: 
    int val;
    node* left;
    node* right;

    node(int val){
        this->val = val;
        left = right = NULL;
    }
};
class solution{
public:
    bool sametree(node* p, node* q){
        if(p == NULL || q == NULL ) return p==q;
        return sametree(p->left, q->left) && sametree(p->right ,q->right) && p->val == q->val;
    }
    bool issubtree(node* root, node* subroot){
        if(root == NULL || subroot == NULL ){
            return root == subroot;
        }
        if(root->val == subroot->val && sametree(root,subroot)){
            return true;
        }
        return issubtree(root->left, subroot) || issubtree(root->right, subroot);
    }
};
int main() {
    // MAIN TREE
    node* root = new node(3);
    root->left = new node(4);
    root->right = new node(5);
    root->left->left = new node(1);
    root->left->right = new node(2);

    // SUBTREE
    node* subroot = new node(4);
    subroot->left = new node(1);
    subroot->right = new node(2);

    solution s;

    if(s.issubtree(root, subroot)) {
        cout << "Subtree exists\n";
    } else {
        cout << "Subtree does not exist\n";
    }

    return 0;
}
