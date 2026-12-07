#include <iostream>
#include <vector>
#include <queue>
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

    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // BFS Traversal
    void BFS(int start)
    {
        bool* visited = new bool[vertices];

        for (int i = 0; i < vertices; i++)
            visited[i] = false;

        queue<int> q;

        visited[start] = true;
        q.push(start);

        while (!q.empty())
        {
            int vertex = q.front();
            q.pop();

            cout << vertex << " ";

            for (int i = 0; i < adj[vertex].size(); i++)
            {
                int neighbor = adj[vertex][i];

                if (!visited[neighbor])
                {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        delete[] visited;
    }

    ~Graph()
    {
        delete[] adj;
    }
};

int main()
{
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);

    cout << "BFS Traversal: ";
    g.BFS(0);

    return 0;
}