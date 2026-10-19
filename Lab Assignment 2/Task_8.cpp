#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

void enqueue(int x)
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

int dequeue()
{
    int x = front->data;

    Node* ptr = front;
    front = front->next;

    if (front == NULL)
        rear = NULL;

    delete ptr;
    return x;
}

void selectionSort()
{
    int arr[100], n = 0;

    while (front != NULL)
        arr[n++] = dequeue();

    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    for (int i = 0; i < n; i++)
        enqueue(arr[i]);
}

void display()
{
    Node* ptr = front;

    while (ptr != NULL)
    {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }

    cout << endl;
}

int main()
{
    enqueue(5);
    enqueue(2);
    enqueue(4);
    enqueue(1);
    enqueue(3);

    selectionSort();
    display();

    return 0;
}