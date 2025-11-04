#include<stdio.h>
#include<malloc.h>
struct node{
    int data;
    struct node* leftchild;
    struct node* rightchild;
};
struct node* createnode(int data){
    struct node* n;
    n = (struct node*)malloc(sizeof(struct node));
    n->data=data;
    n->leftchild=NULL;
    n->rightchild=NULL;
    return n;
}
void preorder(struct node* root){
    if(root!=NULL){
        printf("  %d",root->data);
        preorder(root->leftchild);
        preorder(root->rightchild);
    }
}
void postorder(struct node* root){
    if(root!=NULL){
        postorder(root->leftchild);
        postorder(root->rightchild);
        printf("  %d",root->data);
    }
}
void inorder(struct node* root){
    if(root!=NULL){
        inorder(root->leftchild);
        printf("  %d",root->data);
        inorder(root->rightchild);
    }  
}
int main(){
    struct node* p = createnode(4);
    struct node* p1 = createnode(1);
    struct node* p2 = createnode(6);
    struct node* p3 = createnode(5);
    struct node* p4 = createnode(2);

    // struct node* p5=createnode(3);
    p->leftchild=p1;
    p->rightchild=p2;
    p1->leftchild=p3;
    p1->rightchild=p4;
    printf("the preorder tree travarsal===");
    preorder(p);
    printf("\n");
    printf("the postorder tree travarsal===");
    postorder(p);
    printf("\n");
    printf("the inorder tree travarsal===");
    inorder(p);
    
    return 0;
}