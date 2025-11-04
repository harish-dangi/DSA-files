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

// Find the rightmost node in the left subtree (Predecessor)
TreeNode* rightmostvalueInLeftSubtree(TreeNode* root) {
    TreeNode* ans = NULL;
    while (root != NULL) {
        ans = root;
        root = root->right;
    }
    return ans;
}

// Find the leftmost node in the right subtree (Successor)
TreeNode* leftmostvalueInRightSubtree(TreeNode* root) {
    TreeNode* ans = NULL;
    while (root != NULL) {
        ans = root;
        root = root->left;
    }
    return ans;
}

vector<int> GetPredSucc(TreeNode* root, int key) {
    TreeNode* curr = root;
    TreeNode* pred = NULL;
    TreeNode* succ = NULL;
    while (curr != NULL) {
        if (key < curr->val) {
            succ = curr;           // possible successor
            curr = curr->left;
        }
        else if (key > curr->val) {
            pred = curr;           // possible predecessor
            curr = curr->right;
        }
        else {
            // Found the key
            if (curr->left != NULL)    pred = rightmostvalueInLeftSubtree(curr->left);
            if (curr->right != NULL)   succ = leftmostvalueInRightSubtree(curr->right);
            break;
        }
    }
    // Handle cases where pred/succ are NULL
    int predVal = (pred != NULL) ? pred->val : -1;
    int succVal = (succ != NULL) ? succ->val : -1;
    return {predVal, succVal};
}
int main() {
    /*
        Example BST:
                50
               /  \
             30    70
            / \   / \
          20  40 60 80
    */

    TreeNode* root = new TreeNode(50);
    root->left = new TreeNode(30);
    root->right = new TreeNode(70);
    root->left->left = new TreeNode(20);
    root->left->right = new TreeNode(40);
    root->right->left = new TreeNode(60);
    root->right->right = new TreeNode(80);

    int key = 30;
    vector<int> ans = GetPredSucc(root, key);

    cout << "Predecessor: " << ans[0] << endl;
    cout << "Successor: " << ans[1] << endl;

    return 0;
}
