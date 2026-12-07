#include <iostream>
using namespace std;

struct Node
{
    char data;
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

    void push(char value)
    {
        Node* newNode = new Node{value, top};
        top = newNode;
    }

    char pop()
    {
        if (top == NULL)
            return '\0';

        Node* temp = top;
        char value = top->data;
        top = top->next;

        delete temp;
        return value;
    }

    char peek()
    {
        if (top == NULL)
            return '\0';

        return top->data;
    }

    bool isEmpty()
    {
        return top == NULL;
    }
};

int precedence(char op)
{
    if (op == '^')
        return 3;
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;

    return 0;
}

string infixToPostfix(string exp)
{
    Stack s;
    string postfix = "";

    for (int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];

        if (ch == ' ')
            continue;

        if (isalnum(ch))
        {
            postfix += ch;
        }
        else if (ch == '(')
        {
            s.push(ch);
        }
        else if (ch == ')')
        {
            while (!s.isEmpty() && s.peek() != '(')
                postfix += s.pop();

            if (!s.isEmpty())
                s.pop();
        }
        else
        {
            while (!s.isEmpty() && s.peek() != '(' &&
                  (precedence(s.peek()) > precedence(ch) ||
                  (precedence(s.peek()) == precedence(ch) && ch != '^')))
            {
                postfix += s.pop();
            }

            s.push(ch);
        }
    }

    while (!s.isEmpty())
        postfix += s.pop();

    return postfix;
}

int main()
{
    string exp;

    cout << "Enter Infix Expression: ";
    getline(cin, exp);

    cout << "Postfix Expression: " << infixToPostfix(exp);

    return 0;
}