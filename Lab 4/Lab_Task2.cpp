#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int josephus(int n, int k)
{
    Node* head = new Node{1, NULL};
    Node* last = head;

    // Creating circular linked list
    for (int i = 2; i <= n; i++)
    {
        last->next = new Node{i, NULL};
        last = last->next;
    }

    last->next = head;

    Node* current = head;
    Node* prev = last;

    // Eliminating every kth person
    while (current->next != current)
    {
        for (int i = 1; i < k; i++)
        {
            prev = current;
            current = current->next;
        }

        prev->next = current->next;
        delete current;
        current = prev->next;
    }

    int survivor = current->data;
    delete current;

    return survivor;
}

int main()
{
    int n, k;

    cout << "Enter number of people: ";
    cin >> n;

    cout << "Enter counting number (k): ";
    cin >> k;

    if (n <= 0 || k <= 0)
    {
        cout << "Invalid input";
        return 0;
    }

    cout << "Survivor is: " << josephus(n, k);

    return 0;
}