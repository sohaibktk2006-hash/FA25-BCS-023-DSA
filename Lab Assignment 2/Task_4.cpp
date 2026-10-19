#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* front1 = NULL;
Node* rear1 = NULL;

Node* front2 = NULL;
Node* rear2 = NULL;

void enqueue(Node*& front, Node*& rear, int x)
{
    Node* ptr = new Node;
    ptr->data = x;
    ptr->next = NULL;

    if (rear == NULL)
        front = rear = ptr;
    else
    {
        rear->next = ptr;
        rear = ptr;
    }
}

int dequeue(Node*& front, Node*& rear)
{
    int x = front->data;

    Node* ptr = front;
    front = front->next;

    if (front == NULL)
        rear = NULL;

    delete ptr;

    return x;
}

void push(int x)
{
    enqueue(front2, rear2, x);

    while (front1 != NULL)
        enqueue(front2, rear2, dequeue(front1, rear1));

    front1 = front2;
    rear1 = rear2;

    front2 = rear2 = NULL;
}

void pop()
{
    if (front1 == NULL)
    {
        cout << "Stack is empty" << endl;
        return;
    }

    cout << "Deleted: " << dequeue(front1, rear1) << endl;
}

void display()
{
    Node* ptr = front1;

    while (ptr != NULL)
    {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }

    cout << endl;
}

int main()
{
    push(50);
    push(60);
    push(70);

    display();

    pop();

    display();

    return 0;
}