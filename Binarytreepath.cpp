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
    void allpaths(treenode* root, string path, vector<string>& ans) {
        if (root->left == NULL && root->right == NULL) {
            ans.push_back(path);
            return;
        }
        if(root->left)  allpaths(root->left,path + "-->" + to_string(root->left->data), ans);
        if(root->right) allpaths(root->right,path + "-->" + to_string(root->right->data),ans);
    }
    vector<string> binarytreepaths(treenode* root) {
        vector<string> ans; 
        if (root == NULL) return ans;
        string path = to_string(root->data);
        allpaths(root, path, ans);
        return ans;
    }
};

int main() {
    // Build sample tree
    treenode* root = new treenode(5);
    root->left = new treenode(3);
    root->right = new treenode(7);
    root->left->left = new treenode(2);
    root->left->right = new treenode(4);
    root->right->left = new treenode(6);
    root->right->right = new treenode(80);

    solution sol;
    vector<string> paths = sol.binarytreepaths(root);

    cout << "Root-to-leaf paths:" << endl;
    for (string p : paths) {
        cout << p << endl;
    }

    return 0;
}
