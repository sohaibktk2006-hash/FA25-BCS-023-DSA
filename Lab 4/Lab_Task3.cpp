#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

void insert(Node* &head, int value)
{
    Node* newNode = new Node{value, NULL};

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

void deleteEvenPosition(Node* &head)
{
    Node* current = head;

    // Deleting nodes at even positions
    while (current != NULL && current->next != NULL)
    {
        Node* temp = current->next;
        current->next = temp->next;

        delete temp;

        current = current->next;
    }
}

void display(Node* head)
{
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}

int main()
{
    Node* head = NULL;

    insert(head, 10);
    insert(head, 20);
    insert(head, 30);
    insert(head, 40);
    insert(head, 50);
    insert(head, 60);

    cout << "Original List: ";
    display(head);

    deleteEvenPosition(head);

    cout << "\nAfter deleting even positions: ";
    display(head);

    return 0;
}