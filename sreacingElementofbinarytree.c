#include<stdio.h>
#include<malloc.h>
struct node{
    int data;
    struct node* leftchild;
    struct node* rightchild;
};
struct node* createnode(int data){
    struct node* n;
    n = (struct node* )malloc(sizeof(struct node));
    n->data=data;
    n->leftchild=NULL;
    n->rightchild=NULL;
    return n;
}

struct node* search(struct node* root, int key){
    if(root==NULL){
        return NULL;
    }
    if(key==root->data){
        return root;
    }else if(key<root->data){
        return search(root->leftchild,key);
    }else{
        return search(root->rightchild,key);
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
    int k;
    printf("enter your sreaching element = ");
    scanf("%d",&k);
    struct node* n = search(p,k);
    if(n!=NULL){
        printf("found: %d",n->data);
    }else{
        printf("Element not found");
    }
    return 0;
}