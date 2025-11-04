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
int main(){
    struct node* p = createnode(4);
    struct node* p1 = createnode(1);
    struct node* p2 = createnode(6);
    struct node* p3 = createnode(5);
    struct node* p4 = createnode(2);
    struct node* p5 = createnode(4);
    struct node* p6 = createnode(1);
    struct node* p7 = createnode(6);
    struct node* p8 = createnode(5);
    struct node* p9 = createnode(2);


    // link the parent root and child node to left to right
    p->leftchild=p1;
    p->rightchild=p2;
    p1->leftchild=p3;
    p1->rightchild=p4;
    p2->leftchild=p5;
    p2->rightchild=p6;
    p3->leftchild=p7;
    p3->rightchild=p8;
    p4->leftchild=p9;
    return 0;
}
// }🌳 Definition of Tree

// A Tree is a non-linear data structure that represents a hierarchical relationship between elements.

// It consists of nodes connected by edges.

// The topmost node is called the Root.

// Every node may have zero or more child nodes.

// Unlike arrays, stacks, or queues (linear), trees allow representation of hierarchy like organization charts, file systems, etc.

// 🧩 Basic Terms in Trees

// Node → Each element in the tree.

// Root → The topmost node of the tree.

// Parent → A node that has children.

// Child → Nodes that descend from a parent node.

// Leaf (External Node) → A node with no children.

// Internal Node → A node having at least one child.

// Siblings → Nodes that share the same parent.

// Edge → The connection between two nodes.

// Path → A sequence of nodes connected by edges.

// Height of Node → Length of the longest path from the node to a leaf.

// Height of Tree → Height of the root node.

// Depth of Node → Distance from the root to that node.

// Degree of Node → Number of children a node has.

// Subtree → A tree formed by any node and its descendants.

// 🌲 Types of Trees

// General Tree → No restriction on number of children.

// Binary Tree → Each node has at most two children (left and right).

// Strict Binary Tree → Every node has either 0 or 2 children.

// Complete Binary Tree → All levels are completely filled except possibly the last, filled left to right.

// Full Binary Tree → Every node has 0 or 2 children.

// Perfect Binary Tree → All internal nodes have 2 children and all leaves are at the same level.

// Balanced Binary Tree → Height of left and right subtrees differ by at most 1.

// Binary Search Tree (BST) → Left child < root < right child.

// AVL Tree → Self-balancing BST (height balance property).

// Red-Black Tree → Self-balancing BST with coloring rules.

// B-Tree / B+ Tree → Used in databases and file systems.

// Heap (Min/Max Heap) → Complete binary tree with heap property.

// Trie (Prefix Tree) → Used in dictionary and string searching.

// 🔄 Tree Traversals

// Traversing means visiting all nodes in a tree in some order.

// Depth-First Search (DFS)

// Preorder (Root → Left → Right)

// Inorder (Left → Root → Right)

// Postorder (Left → Right → Root)

// Breadth-First Search (BFS)

// Level Order Traversal (visit level by level).

// ⚙️ Operations on Trees

// Insertion

// Deletion

// Traversal (DFS, BFS)

// Searching

// Finding height, depth, leaf nodes, etc.

// ✅ Advantages of Trees

// Represent hierarchical data (like folders, org chart).

// Faster searching, insertion, deletion than arrays/linked list (in BST, AVL, etc.).

// Efficient for implementing priority queues (Heap).

// Flexible structure.

// 📌 Applications of Trees

// File system hierarchy (folders and files).

// Expression parsing (expression tree).

// Databases (B-Trees, B+ Trees).

// Compilers (syntax trees).

// Artificial Intelligence (decision trees).

// Network routing algorithms.

// Autocomplete suggestions (Trie).