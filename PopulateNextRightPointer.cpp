#include<iostream>
#include<queue>
using namespace std;
class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode* next;
    TreeNode(int v) {
        val = v;
        left = right = next =  NULL;
    }
};
class solution{
public:
    TreeNode* connect(TreeNode* root){
        if(root == NULL || root->left == NULL)   return root;
        queue<TreeNode*> q;
        q.push(root);
        q.push(NULL);
        TreeNode* prev = NULL;
        while(q.size() > 0 ){
            TreeNode* curr = q.front();
            q.pop();
            if(curr == NULL){
                if(q.size() == 0) break;
                q.push(NULL);
            }else{
                if(curr->left != NULL)     q.push(curr->left);
                if(curr->right != NULL)  q.push(curr->right);
                if(prev != NULL)   prev->next = curr;
            }
            prev = curr;
        }
        return root;
    }
};
void printNextPointers(TreeNode* root) {
    queue<TreeNode*> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty()) {
        TreeNode* curr = q.front();
        q.pop();

        if (curr == NULL) {
            if (!q.empty())    q.push(NULL);
        } else {
            cout << curr->val << " -> ";
            cout<<endl;
            q.push(curr->left);
            q.push(curr->right);
        }
    }
}
int main(){
    TreeNode* root = new TreeNode(5);
    root->left = new TreeNode(3);
    root->right = new TreeNode(8);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(2);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    solution s1;
    s1.connect(root);
    
    cout << "Next pointers by level:\n";
    printNextPointers(root);
return 0;
}