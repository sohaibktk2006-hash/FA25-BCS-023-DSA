#include <iostream>
#include <vector>
using namespace std;

class Graph
{
    int vertices;
    vector<int>* adj;
    bool* visited;

public:
    Graph(int v)
    {
        vertices = v;
        adj = new vector<int>[v];
        visited = new bool[v];

        for (int i = 0; i < v; i++)
            visited[i] = false;
    }

    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Recursive DFS
    void DFS(int vertex)
    {
        visited[vertex] = true;
        cout << vertex << " ";

        for (int i = 0; i < adj[vertex].size(); i++)
        {
            int neighbor = adj[vertex][i];

            if (!visited[neighbor])
                DFS(neighbor);
        }
    }

    ~Graph()
    {
        delete[] adj;
        delete[] visited;
    }
};

int main()
{
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);

    cout << "DFS Traversal: ";
    g.DFS(0);

    return 0;
}