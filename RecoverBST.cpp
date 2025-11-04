#include <iostream>
using namespace std;

class treenode {
public:
    int data;
    treenode* leftchild;
    treenode* rightchild;

    treenode(int val) {
        data = val;
        leftchild = rightchild = NULL;
    }
};
class solution{
public:
    treenode* first = NULL;
    treenode* second = NULL;
    treenode* prev = NULL;
    void inorder(treenode* root){
        if(root == NULL){
            return ;
        }
        inorder(root->leftchild); 
        if(prev != NULL && root->data < prev->data){
            if(first == NULL)  first = prev;
            second = root;
        }
        prev = root;
        inorder(root->rightchild);

    }
    void recovertree(treenode* root) {
    inorder(root);

    // swap
    int temp = first->data;
    first->data = second->data;
    second->data = temp;

  }


   void printInorder(treenode* root) {
    if(root == NULL) return;
    printInorder(root->leftchild);
    cout << root->data << " ";
    printInorder(root->rightchild);
} 
};
int main() {
    // Example tree:  [3,1,4,null,null,2]
    treenode* root = new treenode(3);
    root->leftchild = new treenode(1);
    root->rightchild = new treenode(4);
    root->rightchild->leftchild = new treenode(2);
    solution s1;
    s1.recovertree(root);
    cout << "Inorder before recovery: ";
    printInorder(root);
    cout << endl;

    s1.recovertree(root); 

    cout << "Inorder after recovery: ";
    printInorder(root);
    cout << endl;

    return 0;
}
