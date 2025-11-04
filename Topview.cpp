#include<iostream>
#include<vector>
#include<queue>
#include<map>
using namespace std;

class node{
public: 
    int data;
    node* left;
    node* right;
    node(int val){
        data = val;
        left = right = NULL;
    }
};
static int idx = -1;
node* buildtree(vector<int> preorder){
    idx++;
    if(idx >= preorder.size() || preorder[idx] == -1)  
        return NULL;
    node* root = new node(preorder[idx]);
    root->left = buildtree(preorder);   // LEFT child
    root->right = buildtree(preorder);  // RIGHT child
    return root;
}
void topView(node* root){
    if(root == NULL) return;
    queue<pair<node*, int>> q;
    map<int, int> m;   // key = HD, value = node->data
    q.push({root, 0});
    while(!q.empty()){
        node* curr = q.front().first;
        int currHD = q.front().second;
        q.pop();
        if(m.find(currHD) == m.end()){ // first node at this HD
            m[currHD] = curr->data;
        }
        if(curr->left != NULL){
            q.push({curr->left, currHD - 1});  // left HD - 1
        }
        if(curr->right != NULL){
            q.push({curr->right, currHD + 1}); // right HD + 1
        }
    }
    // print top view
    for(auto it : m){
        cout << it.second << " ";
    }
    cout << endl;
}
int main(){
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1}; 
    node* root = buildtree(preorder);
    topView(root);   // ✅ pass root
    return 0;
}
