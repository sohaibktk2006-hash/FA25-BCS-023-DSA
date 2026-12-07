#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

Node* insert(Node* root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else
        root->right = insert(root->right, value);

    return root;
}

// Pre Order: Node, Right, Left
void preOrder(Node* root)
{
    if (root == NULL)
        return;

    cout << root->data << " ";
    preOrder(root->right);
    preOrder(root->left);
}

// Post Order: Right, Left, Node
void postOrder(Node* root)
{
    if (root == NULL)
        return;

    postOrder(root->right);
    postOrder(root->left);
    cout << root->data << " ";
}

// In Order: Right, Node, Left
void inOrder(Node* root)
{
    if (root == NULL)
        return;

    inOrder(root->right);
    cout << root->data << " ";
    inOrder(root->left);
}

int main()
{
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    cout << "Pre Order (NRL): ";
    preOrder(root);

    cout << "\nPost Order (RLN): ";
    postOrder(root);

    cout << "\nIn Order (RNL): ";
    inOrder(root);

    return 0;
}