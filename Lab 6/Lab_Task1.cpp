#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class Queue
{
    Node* front;
    Node* rear;

public:
    Queue()
    {
        front = NULL;
        rear = NULL;
    }

    bool isEmpty()
    {
        return front == NULL;
    }

    // Insert element into queue
    void enqueue(int value)
    {
        Node* newNode = new Node{value, NULL};

        if (rear == NULL)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }

        cout << value << " inserted\n";
    }

    // Delete element from queue
    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty\n";
            return;
        }

        Node* temp = front;
        cout << "Deleted: " << front->data << endl;

        front = front->next;

        if (front == NULL)
            rear = NULL;

        delete temp;
    }

    void getFront()
    {
        if (isEmpty())
            cout << "Queue is Empty\n";
        else
            cout << "Front: " << front->data << endl;
    }

    void getRear()
    {
        if (isEmpty())
            cout << "Queue is Empty\n";
        else
            cout << "Rear: " << rear->data << endl;
    }

    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is Empty\n";
            return;
        }

        Node* temp = front;

        cout << "Queue: ";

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
    Queue q;
    int choice, value;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Get Front";
        cout << "\n4. Get Rear";
        cout << "\n5. Display";
        cout << "\n6. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                q.enqueue(value);
                break;

            case 2:
                q.dequeue();
                break;

            case 3:
                q.getFront();
                break;

            case 4:
                q.getRear();
                break;

            case 5:
                q.display();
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