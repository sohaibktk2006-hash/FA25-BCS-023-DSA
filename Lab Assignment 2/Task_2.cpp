#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* top1 = NULL;
Node* top2 = NULL;

void push(Node*& top, int x)
{
    Node* ptr = new Node;
    ptr->data = x;
    ptr->next = top;
    top = ptr;
}

int pop(Node*& top)
{
    int x = top->data;
    Node* ptr = top;
    top = top->next;
    delete ptr;
    return x;
}

void enqueue(int x)
{
    push(top1, x);
}

void dequeue()
{
    if (top1 == NULL && top2 == NULL)
    {
        cout << "Queue is empty";
        return;
    }

    if (top2 == NULL)
    {
        while (top1 != NULL)
            push(top2, pop(top1));
    }

    cout << "Deleted: " << pop(top2) << endl;
}

void display()
{
    Node* ptr = top2;

    while (ptr != NULL)
    {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }

    Node* temp = NULL;

    while (top1 != NULL)
        push(temp, pop(top1));

    while (temp != NULL)
    {
        cout << temp->data << " ";
        push(top1, pop(temp));
    }

    cout << endl;
}

int main()
{
    enqueue(20);
    enqueue(30);
    enqueue(50);

    display();

    dequeue();

    display();

    return 0;
}