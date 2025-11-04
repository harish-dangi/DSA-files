#include<iostream>
#include<stack>
using namespace std;

class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int v) {
        val = v;
        left = right = NULL;
    }
};

class BSTiterator {
public:
    stack<TreeNode*> s;

    // Helper function to push all left nodes
    void StoreLeftNode(TreeNode* root) {
        while (root != NULL) {
            s.push(root);
            root = root->left;
        }
    }

    // Constructor: store leftmost path initially
    BSTiterator(TreeNode* root) {
        StoreLeftNode(root);
    }

    // Return the next smallest element
    int next() {
        TreeNode* ans = s.top();
        s.pop();
        StoreLeftNode(ans->right);
        return ans->val;
    }

    // Check if any elements remain
    bool hasnext() {
        return !s.empty();
    }
};  

int main() {
    // Example usage
    TreeNode* root = new TreeNode(7);
    root->left = new TreeNode(3);
    root->right = new TreeNode(15);
    root->right->left = new TreeNode(9);
    root->right->right = new TreeNode(20);

    BSTiterator it(root);

    while (it.hasnext()) {
        cout <<it. next() << " ";
    }

    return 0;
}
