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

void deleteEvenOdd(Node* &head, int choice)
{
    while (head != NULL &&
          (choice == 0 ? head->data % 2 == 0 : head->data % 2 != 0))
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    Node* current = head;

    while (current != NULL && current->next != NULL)
    {
        if (choice == 0 ? current->next->data % 2 == 0 :
                          current->next->data % 2 != 0)
        {
            Node* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
        else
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
    insert(head, 15);
    insert(head, 20);
    insert(head, 25);
    insert(head, 30);

    cout << "Original List: ";
    display(head);

    int choice;
    cout << "\nEnter 0 to delete even values or 1 to delete odd values: ";
    cin >> choice;

    deleteEvenOdd(head, choice);

    cout << "Updated List: ";
    display(head);

    return 0;
}