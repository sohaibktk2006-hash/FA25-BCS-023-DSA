#include <iostream>
#include <cmath>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

class Stack
{
    Node* top;

public:
    Stack()
    {
        top = NULL;
    }

    void push(int value)
    {
        Node* newNode = new Node{value, top};
        top = newNode;
    }

    int pop()
    {
        if (top == NULL)
            return 0;

        Node* temp = top;
        int value = top->data;
        top = top->next;

        delete temp;
        return value;
    }

    bool isEmpty()
    {
        return top == NULL;
    }
};

int evaluatePostfix(string exp, int values[])
{
    Stack s;

    for (int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];

        if (ch == ' ')
            continue;

        if (ch >= '0' && ch <= '9')
        {
            s.push(ch - '0');
        }
        else if (ch >= 'A' && ch <= 'Z')
        {
            s.push(values[ch - 'A']);
        }
        else
        {
            int b = s.pop();
            int a = s.pop();

            switch (ch)
            {
                case '+':
                    s.push(a + b);
                    break;

                case '-':
                    s.push(a - b);
                    break;

                case '*':
                    s.push(a * b);
                    break;

                case '/':
                    if (b == 0)
                    {
                        cout << "Division by zero!";
                        return 0;
                    }
                    s.push(a / b);
                    break;

                case '^':
                    s.push(pow(a, b));
                    break;
            }
        }
    }

    return s.pop();
}

int main()
{
    string exp;
    int values[26] = {0};

    cout << "Enter Postfix Expression: ";
    getline(cin, exp);

    // Taking variable values
    for (int i = 0; i < 26; i++)
    {
        char ch = 'A' + i;

        if (exp.find(ch) != string::npos)
        {
            cout << "Enter value of " << ch << ": ";
            cin >> values[i];
        }
    }

    cout << "Result: " << evaluatePostfix(exp, values);

    return 0;
}