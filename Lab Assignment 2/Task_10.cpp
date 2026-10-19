#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* top = NULL;

void push(int x)
{
    Node* ptr = new Node;
    ptr->data = x;
    ptr->next = top;
    top = ptr;
}

int pop()
{
    int x = top->data;

    Node* ptr = top;
    top = top->next;

    delete ptr;
    return x;
}

void insertionSort()
{
    int arr[100], n = 0;

    while (top != NULL)
        arr[n++] = pop();

    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    for (int i = n - 1; i >= 0; i--)
        push(arr[i]);
}

void display()
{
    Node* ptr = top;

    while (ptr != NULL)
    {
        cout << ptr->data << " ";
        ptr = ptr->next;
    }

    cout << endl;
}

int main()
{
    push(20);
    push(18);
    push(19);
    push(16);
    push(17);

    insertionSort();
    display();

    return 0;
}