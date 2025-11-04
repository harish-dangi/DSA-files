#include<iostream>
#include<climits>
using namespace std;
class treenode{
public:
    int data;
    treenode* leftchild;
    treenode* rightchild;
    treenode(int val){
        data = val;
        leftchild = rightchild = NULL;
    }
};
class solution{
public:
    bool helper(treenode* root, long long minVal, long long maxVal){
        if(root == NULL) return true;

        if(root->data <= minVal || root->data >= maxVal)
            return false;

        return helper(root->leftchild, minVal, root->data) &&
               helper(root->rightchild, root->data, maxVal);
    }

    bool isvalidBST(treenode* root){
        return helper(root, LLONG_MIN, LLONG_MAX); 
    }
};

int main() {
    treenode* root = new treenode(2);
    root->leftchild = new treenode(1);
    root->rightchild = new treenode(3);
    // root->leftchild->leftchild = new treenode(2);
    // root->leftchild->rightchild = new treenode(4);
    // root->rightchild->leftchild = new treenode(6);
    // root->rightchild->rightchild = new treenode(8);

    solution s;
    if(s.isvalidBST(root)){
        cout<<"valid";
    }else{
        cout<<"invalid";
    }
    return 0;
}

