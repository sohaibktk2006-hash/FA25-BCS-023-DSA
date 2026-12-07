#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
    Node* prev;
};

class Deque
{
    Node* front;
    Node* rear;

public:
    Deque()
    {
        front = NULL;
        rear = NULL;
    }

    bool isEmpty()
    {
        return front == NULL;
    }

    // Insert at front
    void insertFront(int value)
    {
        Node* newNode = new Node{value, front, NULL};

        if (isEmpty())
        {
            front = rear = newNode;
        }
        else
        {
            front->prev = newNode;
            front = newNode;
        }

        cout << value << " inserted at front\n";
    }

    // Insert at rear
    void insertRear(int value)
    {
        Node* newNode = new Node{value, NULL, rear};

        if (isEmpty())
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }

        cout << value << " inserted at rear\n";
    }

    // Delete from front
    void deleteFront()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty\n";
            return;
        }

        Node* temp = front;

        cout << "Deleted: " << front->data << endl;

        front = front->next;

        if (front == NULL)
            rear = NULL;
        else
            front->prev = NULL;

        delete temp;
    }

    // Delete from rear
    void deleteRear()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty\n";
            return;
        }

        Node* temp = rear;

        cout << "Deleted: " << rear->data << endl;

        rear = rear->prev;

        if (rear == NULL)
            front = NULL;
        else
            rear->next = NULL;

        delete temp;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Deque is Empty\n";
            return;
        }

        Node* temp = front;

        cout << "Deque: ";

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main()
{
    Deque d;
    int choice, value;

    do
    {
        cout << "\n1. Insert Front";
        cout << "\n2. Insert Rear";
        cout << "\n3. Delete Front";
        cout << "\n4. Delete Rear";
        cout << "\n5. Display";
        cout << "\n6. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                d.insertFront(value);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                d.insertRear(value);
                break;

            case 3:
                d.deleteFront();
                break;

            case 4:
                d.deleteRear();
                break;

            case 5:
                d.display();
                break;

            case 6:
                cout << "Program Ended";
                break;

            default:
                cout << "Invalid Choice";
        }

    } while (choice != 6);

    return 0;
}