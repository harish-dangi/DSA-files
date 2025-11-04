#include <iostream>
#include <vector>
using namespace std;
class node
{
public:
    int data;
    node *left;
    node *right;

    node(int val)
    {
        data = val;
        left = right = NULL;
    }
};
node *insert(node *root, int val)
{
    if (root == NULL)
    {
        return new node(val);
    }
    if (val < root->data)
    {
        root->left = insert(root->left, val);
    }
    else
    {
        root->right = insert(root->right, val);
    }
    return root;
}
void inorder(node *root, vector<int> arr)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left, arr);
    arr.push_back(root->data);
    inorder(root->right, arr);
}
node *buildBSTfromSorted(vector<int> arr, int st, int end)
{
    if (st > end)
    {
        return NULL;
    }
    int mid = st + (end - st) / 2;
    node *root = new node(arr[mid]);
    root->left = buildBSTfromSorted(arr, st, mid - 1);
    root->right = buildBSTfromSorted(arr, mid + 1, end);
    return root;
}

node *merge2BST(node *root1, node *root2)
{
    vector<int> arr1, arr2;
    inorder(root1, arr1);
    inorder(root2, arr2);
    vector<int> temp;

    int i = 0, j = 0;
    while (i < arr1.size() && j < arr2.size())
    {
        if (arr1[i] < arr2[j])
        {
            temp.push_back(arr1[i++]);
        }
        else
        {
            temp.push_back(arr2[j++]);
        }
        while (i < arr1.size())
        {
            temp.push_back(arr1[i++]);
        }
        while (j < arr2.size())
        {
            temp.push_back(arr2[j++]);
        }
        return buildBSTfromSorted(temp, 0, temp.size() - 1);
    }
}
int main()
{
    vector<int> arr1 = {8, 2, 1, 10};
    vector<int> arr2 = {5, 3, 0};

    node *root1 = buildBST(arr1);
    node *root2 = buildBST(arr2);

    node *root = merge2BST(root1, root2);
    vector<int> seq;
    inorder(root, seq);
    for (int v : seq)
    {
        cout << v << " ";
    }
    cout << endl;
    return 0;
}