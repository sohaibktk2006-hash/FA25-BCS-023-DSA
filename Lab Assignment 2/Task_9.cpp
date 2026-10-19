#include <iostream>
using namespace std;

int stack[100];
int top = -1;

void push(int x)
{
    stack[++top] = x;
}

int pop()
{
    return stack[top--];
}

void insertionSort()
{
    int arr[100], n = 0;

    while (top != -1)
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
    for (int i = top; i >= 0; i--)
        cout << stack[i] << " ";

    cout << endl;
}

int main()
{
    push(10);
    push(9);
    push(7);
    push(8);
    push(6);

    insertionSort();
    display();

    return 0;
}