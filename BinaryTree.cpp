#include<iostream>
#include<vector>
#include<queue>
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
int idx = -1;
node* buildtree(vector<int> preorder){
    idx++;
    if(preorder[idx] == -1)  return NULL;

    node* root = new node(preorder[idx]);
    root->left = buildtree(preorder);  // LEFT child
    root->right  = buildtree(preorder); // RIGHT child
    return root;
}
// preorder Travarsal
void preorderTraversal(node* root){
    if(root == NULL) return;
    cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}
//inorder Travarsal
void inorder(node* root){
    if(root == NULL)  return ;
    inorder(root->left);
    cout<<root->data<<"  ";
    inorder(root->right);
}
// postorder Travarsal
void postorder(node* root){
    if( root == NULL)  return ;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<"  ";
}
// height of the tree
int heightTree(node* root){ 
    if(root == NULL)  return 0;
    int leftHT = heightTree(root->left);
    int rightHT = heightTree(root->right);
    return max(leftHT,rightHT) + 1;
     
}
//count of the tree node
int CountNode( node* root){
    if(root == NULL)  return 0;
    int leftCU = CountNode(root->left);
    int rightCU = CountNode(root->right);
    return leftCU + rightCU + 1;
}
//sum of the tree node
int SumNode(node* root){
    if(root == NULL) return 0;
    int leftsum = SumNode(root->left); 
    int rightsum = SumNode(root->right); 
    return leftsum + rightsum + root->data;
}
// level of the tree
void levelOrder( node* root){
    queue<node* > q;
    q.push(root) ;
    while( q.size()>0){
    node* curr = q.front();
    q.pop();
    cout << curr->data;
    if(curr->left != NULL)    q.push(curr->left);
    if(curr->right != NULL)  q.push(curr->right);
      cout<<" ";
    }
}
int main(){
    vector<int> preorder ={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node* root = buildtree(preorder);
    // cout<<"Preorder Travarsal = ";
    // preorderTraversal(root);
    // cout<<endl;
    // cout<<"Inorder Travarsal =  ";
    // inorder(root);
    // cout<<endl;
    // cout<<"Postorder Travarsal = ";
    // levelOrder(root);
    // cout<<endl;
    // cout<<"Height = "<<heightTree(root)<<endl;
    // cout<<"Total Node = "<< CountNode(root) <<endl;
    // cout<<"Sum Node = "<<SumNode(root)<<endl;
    return 0;
}
