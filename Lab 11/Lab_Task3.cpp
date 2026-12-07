#include <iostream>
#include <vector>
using namespace std;

class Graph
{
    int vertices;
    vector<int>* adj;

public:
    Graph(int v)
    {
        vertices = v;
        adj = new vector<int>[v];
    }

    // Add edge between two vertices
    void addEdge(int u, int v)
    {
        if (u < 0 || u >= vertices || v < 0 || v >= vertices)
        {
            cout << "Invalid Vertex!\n";
            return;
        }

        adj[u].push_back(v);
        adj[v].push_back(u);

        cout << "Edge Added Successfully!\n";
    }

    // Display adjacency list
    void display()
    {
        cout << "\nGraph Representation:\n";

        for (int i = 0; i < vertices; i++)
        {
            cout << i << " -> ";

            for (int j = 0; j < adj[i].size(); j++)
            {
                cout << adj[i][j] << " ";
            }

            cout << endl;
        }
    }

    ~Graph()
    {
        delete[] adj;
    }
};

int main()
{
    int v, choice, u, w;

    cout << "Enter number of vertices: ";
    cin >> v;

    if (v <= 0)
    {
        cout << "Invalid number of vertices!";
        return 0;
    }

    Graph g(v);

    do
    {
        cout << "\n1. Add Edge";
        cout << "\n2. Display Graph";
        cout << "\n3. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter two vertices: ";
                cin >> u >> w;

                g.addEdge(u, w);
                break;

            case 2:
                g.display();
                break;

            case 3:
                cout << "Program Ended!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while (choice != 3);

    return 0;
}