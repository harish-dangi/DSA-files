#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

class Treenode {
public:
    int data;
    Treenode* left;
    Treenode* right;

    Treenode(int val) {
        data = val;
        left = right = NULL;
    }
};

class Solution {
public:
    int widthOfBinaryTree(Treenode* root) {
        if (!root) return 0;

        queue<pair<Treenode*, unsigned long long>> q;
        q.push({root, 0});
        int maxwidth = 0;

        while (!q.empty()) {
            unsigned long long startIdx = q.front().second;
            unsigned long long endIdx   = q.back().second;  // ✅ FIXED

            maxwidth = max(maxwidth, (int)(endIdx - startIdx + 1));

            for (int i = 0; i < q.size(); i++) {
                auto curr = q.front();
                q.pop();

                unsigned long long idx = curr.second - startIdx; // ✅ prevents overflow
                if (curr.first->left) {
                    q.push({curr.first->left, idx * 2 + 1});
                }
                if (curr.first->right) {
                    q.push({curr.first->right, idx * 2 + 2});
                }
            }
        }
        return maxwidth;
    }
};

int main() {
    // Example tree:
    //        1
    //      /   \
    //     3     2
    //    / \     \
    //   5   3     9

    Treenode* root = new Treenode(1);
    root->left = new Treenode(3);
    root->right = new Treenode(2);
    root->left->left = new Treenode(5);
    root->left->right = new Treenode(3);
    root->right->right = new Treenode(9);

    Solution s;
    cout << "Maximum width of Binary Tree: " << s.widthOfBinaryTree(root) << endl;

    return 0;
}
