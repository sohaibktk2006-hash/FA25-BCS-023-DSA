#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

// Structure of AVL tree node
struct Node
{
    int key;         // Value stored in node
    Node* left;      // Pointer to left child
    Node* right;     // Pointer to right child
    int height;      // Height of the node
};

// Return height of a node
int height(Node* n)
{
    if (n == NULL)
    {
        return 0;
    }

    return n->height;
}

// Calculate balance factor
int getBalance(Node* n)
{
    if (n == NULL)
    {
        return 0;
    }

    // Balance Factor = Left Height - Right Height
    return height(n->left) - height(n->right);
}

// Create a new node
Node* createNode(int key)
{
    Node* n = new Node;

    n->key = key;
    n->left = NULL;
    n->right = NULL;

    // New node is a leaf, so its height is one
    n->height = 1;

    return n;
}

// Right rotation: used for LL case
Node* rightRotate(Node* y)
{
    Node* x = y->left;

    Node* temp = x->right;

    // Perform rotation
    x->right = y;
    y->left = temp;

    // Update height of old root first
    y->height = 1 + max(height(y->left),height(y->right));

    // Update height of new root
    x->height = 1 + max(height(x->left),height(x->right));

    // Return new root
    return x;
}

// Left rotation: used for RR case
Node* leftRotate(Node* x)
{
    Node* y = x->right;

    Node* temp = y->left;

    // Perform rotation
    y->left = x;
    x->right = temp;

    // Update height of old root first
    x->height = 1 + max(height(x->left),height(x->right));

    // Update height of new root
    y->height = 1 + max(height(y->left),height(y->right));

    // Return new root
    return y;
}

// Insert a key and balance the AVL tree
Node* insert(Node* root, int key)
{
    // Step 1: Perform normal BST insertion
    if (root == NULL)
    {
        return createNode(key);
    }

    // Insert smaller key into left subtree
    if (key < root->key)
    {
        root->left = insert(root->left, key);
    }

    // Insert greater key into right subtree
    else if (key > root->key)
    {
        root->right = insert(root->right, key);
    }

    // Do not insert duplicate keys
    else
    {
        return root;
    }

    // Step 2: Update height of current node
    root->height = 1 + max(height(root->left),height(root->right));

    // Step 3: Calculate balance factor
    int balance = getBalance(root);

    // Case 1: LL imbalance
    // Left subtree is heavy and key is inserted on left
    if (balance > 1 && key < root->left->key)
    {
        cout << "LL Rotation at node "
             << root->key << endl;

        return rightRotate(root);
    }

    // Case 2: RR imbalance
    // Right subtree is heavy and key is inserted on right
    if (balance < -1 && key > root->right->key)
    {
        cout << "RR Rotation at node "
             << root->key << endl;

        return leftRotate(root);
    }

    // Case 3: LR imbalance
    // First rotate left, then rotate right
    if (balance > 1 && key > root->left->key)
    {
        cout << "LR Rotation at node "
             << root->key << endl;

        root->left = leftRotate(root->left);

        return rightRotate(root);
    }

    // Case 4: RL imbalance
    // First rotate right, then rotate left
    if (balance < -1 && key < root->right->key)
    {
        cout << "RL Rotation at node "
             << root->key << endl;

        root->right = rightRotate(root->right);

        return leftRotate(root);
    }

    // No rotation required
    return root;
}

// Preorder traversal: Root, Left, Right
void preorder(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->key << " ";

    preorder(root->left);
    preorder(root->right);
}

// Inorder traversal: Left, Root, Right
void inorder(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    inorder(root->left);

    cout << root->key << " ";

    inorder(root->right);
}

// Print the tree sideways
// Right subtree appears above the root
void printTree(Node* root, int space = 0)
{
    if (root == NULL)
    {
        return;
    }

    // Increase indentation for each tree level
    space = space + 5;

    // Print right subtree first
    printTree(root->right, space);

    cout << endl;

    // Print spaces before the current node
    for (int i = 5; i < space; i++)
    {
        cout << " ";
    }

    cout << root->key << endl;

    // Print left subtree
    printTree(root->left, space);
}

int main()
{
    // Initially, the AVL tree is empty
    Node* root = NULL;

    // Keys given in the question
    int arr[] = {
        110, 10, 20, 120, 100, 40,
        60, 50, 70, 80, 30, 90
    };

    // Calculate number of elements
    int n = sizeof(arr) / sizeof(arr[0]);

    // Insert each key in the given order
    for (int i = 0; i < n; i++)
    {
        cout << "Inserting: " << arr[i] << endl;

        // Update root because rotation may change it
        root = insert(root, arr[i]);
    }

    // Display final balanced AVL tree
    cout << "\nFinal AVL Tree:" << endl;
    printTree(root);

    // Print preorder traversal
    cout << "\nPreorder: ";
    preorder(root);

    cout << endl;

    // Print inorder traversal
    cout << "Inorder: ";
    inorder(root);

    cout << endl;

    return 0;
}