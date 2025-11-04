#include<iostream>
#include<vector>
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

class Solution {
public:
    vector<int> inorderMorris(TreeNode* root) {
        vector<int> ans;
        TreeNode* curr = root;

        while (curr != NULL) {
            if (curr->left == NULL) {
                // Visit current
                ans.push_back(curr->val);
                curr = curr->right;
            } else {
                // Find inorder predecessor (IP)
                TreeNode* IP = curr->left;
                while (IP->right != NULL && IP->right != curr) {
                    IP = IP->right;
                }
                if (IP->right == NULL) {
                    // Make thread
                    IP->right = curr;
                    curr = curr->left;
                } else {
                    // Break thread
                    IP->right = NULL;
                    ans.push_back(curr->val);
                    curr = curr->right;
                }
            }
        }
        return ans;
    }
};

int main() {
    // Example: build tree
    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(8);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(2);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    Solution sol;
    vector<int> result = sol.inorderMorris(root);

    cout << "Inorder Morris Traversal: ";
    for (int x : result) cout << x << " ";
    cout << endl;

    return 0;
}

