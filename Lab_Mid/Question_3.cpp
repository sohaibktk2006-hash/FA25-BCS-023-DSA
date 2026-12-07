#include <iostream>
using namespace std;

// Structure of a linked list node
struct Node
{
    int data;       // Value stored in node
    Node* next;     // Pointer to the next node
};

// Create a new node
Node* createNode(int data)
{
    Node* newNode = new Node;

    newNode->data = data;
    newNode->next = NULL;  // Initially, next is NULL

    return newNode;
}

// Insert a node at the end of the linked list
void insertEnd(Node*& head, int data)
{
    Node* newNode = createNode(data);

    // If the list is empty, new node becomes head
    if (head == NULL)
    {
        head = newNode;
        return;
    }

    // Start from the first node
    Node* ptr1 = head;

    // Move to the last node
    while (ptr1->next != NULL)
    {
        ptr1 = ptr1->next;
    }

    // Link the last node to the new node
    ptr1->next = newNode;
}

// Display the linked list
void display(Node* head)
{
    Node* ptr1 = head;

    // Visit each node until NULL is reached
    while (ptr1 != NULL)
    {
        cout << ptr1->data << " ";
        ptr1 = ptr1->next;
    }

    cout << "NULL" << endl;
}

// Part A: Find middle using fast and slow pointers
Node* findMiddle(Node* head)
{
    // An empty list has no middle node
    if (head == NULL)
    {
        return NULL;
    }

    // Both pointers start from the head
    Node* slow = head;
    Node* fast = head;

    // Slow moves one step, fast moves two steps
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    // When fast reaches the end, slow is at the middle
    // For an even-length list, this returns the second middle
    return slow;
}

// Part B: Detect a cycle using Floyd's algorithm
bool hasCycle(Node* head)
{
    Node* slow = head;
    Node* fast = head;

    // Fast must have two available steps
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;          // Move one step
        fast = fast->next->next;    // Move two steps

        // If both pointers meet, a cycle exists
        if (slow == fast)
        {
            return true;
        }
    }

    // Fast reached NULL, so no cycle exists
    return false;
}

int main()
{
    Node* head = NULL;  // Initially, list is empty

    // Insert values at the end
    insertEnd(head, 10);
    insertEnd(head, 20);
    insertEnd(head, 30);
    insertEnd(head, 40);
    insertEnd(head, 50);
    insertEnd(head, 60);
    insertEnd(head, 70);

    // Display the normal linked list
    cout << "Linked List: ";
    display(head);

    // Find and display the middle node
    Node* middle = findMiddle(head);

    if (middle != NULL)
    {
        cout << "Middle Node: " << middle->data << endl;
    }
    else
    {
        cout << "List is empty." << endl;
    }

    // Check whether the normal list contains a cycle
    cout << "Cycle before linking: ";

    if (hasCycle(head))
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }

    // Find the last node
    Node* last = head;

    while (last->next != NULL)
    {
        last = last->next;
    }
    
    last->next = head->next->next;

    // Check the list again for a cycle
    cout << "Cycle after linking: ";

    if (hasCycle(head))
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }

    return 0;
}