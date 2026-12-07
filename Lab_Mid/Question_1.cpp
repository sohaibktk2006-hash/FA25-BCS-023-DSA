#include <iostream>
using namespace std;

const int SIZE = 100;

class Stack
{
    int arr[SIZE]; // Array to store stack elements
    int topIndex; // Index of the top element

public:
    Stack()
    {
        topIndex = -1;
    }

    // Insert element into stack
    void push(int x)
    {
        if (topIndex == SIZE - 1)
        {
            cout << "Stack is full!" << endl;
            return;
        }

        topIndex++;
        arr[topIndex] = x;
    }

    // Remove top element from stack
    int pop()
    {
        if (isEmpty())
        {
            return -1;
        }

        int value = arr[topIndex];
        topIndex--;

        return value;
    }

    // Return top element without removing it
    int top()
    {
        if (isEmpty())
        {
            return -1;
        }

        return arr[topIndex];
    }

    // Check whether stack is empty
    bool isEmpty()
    {
        return topIndex == -1;
    }

    // Display stack elements inside brackets
    void display()
    {
        cout << "[";

        for (int i = 0; i <= topIndex; i++)
        {
            cout << arr[i];

            if (i < topIndex)
            {
                cout << ", ";
            }
        }

        cout << "]";
    }
};

class MyQueue
{
    Stack s1, s2;

public:
    // Insert element into queue
    void enqueue(int x)
    {
        s1.push(x);

        cout << "Enqueue(" << x << ")" << endl;

        showState();
    }

    // Remove front element from queue
    int dequeue()
    {
        if (s1.isEmpty() && s2.isEmpty())
        {
            cout << "Queue is empty!" << endl;
            return -1;
        }

        // Transfer elements only when s2 is empty
        if (s2.isEmpty())
        {
            while (!s1.isEmpty())
            {
                s2.push(s1.pop());
            }
        }

        // Remove the oldest element from s2
        int value = s2.pop();

        cout << "Dequeue() -> Removed " << value << endl;

        showState();

        return value;
    }

    // Return front element without removing it
    int front()
    {
        // Return -1 if queue is empty
        if (s1.isEmpty() && s2.isEmpty())
        {
            cout << "Queue is empty!" << endl;
            return -1;
        }

        // Transfer elements if s2 is empty
        if (s2.isEmpty())
        {
            while (!s1.isEmpty())
            {
                s2.push(s1.pop());
            }
        }

        cout << "Front() -> " << s2.top() << endl;

        showState();

        return s2.top();
    }

    // Display both stacks
    void showState()
    {
        cout << "s1 = ";
        s1.display();

        cout << "    s2 = ";
        s2.display();

        cout << endl << endl;
    }

    // Check whether queue is empty
    bool isEmpty()
    {
        return s1.isEmpty() && s2.isEmpty();
    }
};

int main()
{
    MyQueue q;

    // Perform the operations given in the question
    q.enqueue(15);
    q.enqueue(25);
    q.enqueue(35);

    q.dequeue();

    q.enqueue(45);

    q.front();

    q.dequeue();

    cout << "Is Queue Empty? ";

    if (q.isEmpty())
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No" << endl;
    }

    return 0;
}