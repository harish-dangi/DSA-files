#include<iostream>
#include<vector>
using namespace std;

class treenode {
public: 
    int data;
    treenode* left;
    treenode* right;

    treenode(int val) {
        data = val;
        left = right = NULL;
    }
};

class solution {
public: 
    int search(vector<int>& inorder, int left, int right, int val) {
        for(int i = left; i <= right; i++) { 
            if(inorder[i] == val) {
                return i;
            }
        }
        return -1;
    }

    treenode* helper(vector<int>& preorder, vector<int>& inorder, int& preindex, int left, int right) {
        if(left > right) return NULL; // base case

        treenode* root = new treenode(preorder[preindex]);
        int inIdx = search(inorder, left, right, preorder[preindex]);
        preindex++;

        root->left = helper(preorder, inorder, preindex, left, inIdx - 1);
        root->right = helper(preorder, inorder, preindex, inIdx + 1, right);
 
        return root;
    }    

    treenode* buildtree(vector<int>& preorder, vector<int>& inorder) {
        int preindex = 0;
        return helper(preorder, inorder, preindex,  , inorder.size() - 1);
    }
};

// inorder traversal print for testing
void printInorder(treenode* root) {
    if(root == NULL) return;
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}

void printpreorder(treenode* root) {
    if(root == NULL) return;
    cout << root->data << " ";
    printpreorder(root->left);
    printpreorder(root->right);
}

int main() {
    vector<int> preorder = {3,9,20,15,7};
    vector<int> inorder = {9,3,15,20,7};

    solution s;
    treenode* root = s.buildtree(preorder, inorder);

    cout << "Inorder traversal of built tree: ";
    printInorder(root);
    cout << endl;
    cout << "preorder traversal of built tree: ";
    printpreorder(root);
    cout << endl;
    return 0;
}
 