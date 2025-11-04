#include<stdio.h>
#include<malloc.h>

struct node {
    int data;
    struct node* leftchild;
    struct node* rightchild;
};

struct node* createnode(int data) {
    struct node* n;
    n = (struct node*)malloc(sizeof(struct node));
    n->data = data;
    n->leftchild = NULL;
    n->rightchild = NULL;
    return n;
}

int isbst(struct node* root) {
     struct node* prev = NULL;
    if (root != NULL) {
        if (!isbst(root->leftchild))
            return 0;
        if (prev != NULL && root->data <= prev->data)
            return 0;
        prev = root;
        return isbst(root->rightchild);
    } else {
        return 1;
    }
}

int main() {
    // Constructing BST 
    struct node* p = createnode(5);           
    struct node* p1 = createnode(3);           
    struct node* p2 = createnode(7);
    struct node* p3 = createnode(2);
    struct node* p4 = createnode(4);

    p->leftchild = p1;
    p->rightchild = p2;
    p1->leftchild = p3;
    p1->rightchild = p4;

    if (isbst(p)) {
        printf("This is a Binary Search Tree\n");
    } else {
        printf("This is NOT a Binary Search Tree\n");
    }
    return 0;
}
