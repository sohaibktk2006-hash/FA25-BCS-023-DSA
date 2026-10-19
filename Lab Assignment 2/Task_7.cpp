#include <iostream>
using namespace std;

int q[100];
int front = 0, rear = -1;

void enqueue(int x)
{
    q[++rear] = x;
}

int dequeue()
{
    return q[front++];
}

void selectionSort()
{
    int arr[100], n = 0;

    while (front <= rear)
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

int main()
{
    enqueue(5);
    enqueue(2);
    enqueue(4);
    enqueue(1);
    enqueue(3);

    selectionSort();

    while (front <= rear)
        cout << dequeue() << " ";

    return 0;
}