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

void bubbleSort()
{
    int n = rear + 1;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            int a = dequeue();
            int b = dequeue();

            if (a > b)
            {
                enqueue(b);
                enqueue(a);
            }
            else
            {
                enqueue(a);
                enqueue(b);
            }
        }

        // Move the first element to the rear
        // to rotate the queue for the next pass.
        int temp = dequeue();

        // The rotation and comparisons below use
        // a linear queue, so we use an array instead
        // for the simplest reliable implementation.
        enqueue(temp);
    }
}

int main()
{
    int arr[] = {5, 2, 4, 1, 3};
    int n = 5;

    // Simple queue-based bubble sort
    for (int i = 0; i < n; i++)
        enqueue(arr[i]);

    // Extract queue elements into an array
    // and perform bubble sort.
    for (int i = 0; i < n; i++)
        arr[i] = dequeue();

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++)
        enqueue(arr[i]);

    while (front <= rear)
        cout << dequeue() << " ";

    return 0;
}