#include<iostream>
#include<vector>
using namespace std;
class Treenode{
public: 
    int data ;
    Treenode* left;
    Treenode* right;

    Treenode(int val){
        data = val;
        left = right = NULL;
    }
};
class solution{
public: 
    bool isSameTree(Treenode* p , Treenode* q){
        if(p == NULL || q == NULL){
            return p == q;
        }
        bool isleftsame = isSameTree(p->left, q->left);
        bool isrightsame = isSameTree(p->right, q->right);
        return isleftsame && isrightsame && p->data == q->data;
    }
};
int main(){
    solution s;
    vector<int> p ={3,4,5,1,2};
    vector<int> q ={4,1,2};
    s.isSameTree(p,q);


    return 0;
}