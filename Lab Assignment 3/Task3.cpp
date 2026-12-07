#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
vector<pair<int, int>> adj[8];
void Dijkstra(int start)
{
    vector<int> dist(8, INT_MAX);
    priority_queue<pair<int, int>,
    vector<pair<int, int>>,
    greater<pair<int, int>>> pq;
    dist[start] = 0;
    pq.push({0, start});
    while (!pq.empty())
    {
        int d = pq.top().first;
        int node = pq.top().second;
        pq.pop();
        if (d != dist[node])
            continue;
        for (auto edge : adj[node])
        {
            int next = edge.first;
            int weight = edge.second;
            if (dist[node] + weight < dist[next])
            {
                dist[next] = dist[node] + weight;
                pq.push({dist[next], next});
            }
        }
    }
    cout << "Shortest Distances from A:\n";
    for (int i = 0; i < 8; i++)
    {
        cout << char(i + 'A') << " = "
             << dist[i] << endl;
    }
}
void addEdge(int u, int v, int w)
{
    adj[u].push_back({v, w});
    adj[v].push_back({u, w});
}
int main()
{
    addEdge(0, 1, 1);
    addEdge(0, 2, 2);
    addEdge(0, 3, 3);
    addEdge(1, 3, 5);
    addEdge(1, 7, 12);
    addEdge(2, 3, 2);
    addEdge(2, 4, 4);
    addEdge(3, 4, 1);
    addEdge(3, 5, 1);
    addEdge(4, 6, 6);
    addEdge(6, 7, 2);
    Dijkstra(0);
    return 0;
}