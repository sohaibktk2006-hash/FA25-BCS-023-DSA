#include <iostream>
#include <vector>
#include <queue>
using namespace std;
void Kahn(int n, vector<int> adj[])
{
    vector<int> indegree(n, 0);
    for (int i = 0; i < n; i++)
    {
        for (int v : adj[i])
        {
            indegree[v]++;
        }
    }
    queue<int> q;
    for (int i = 0; i < n; i++)
    {
        if (indegree[i] == 0)
            q.push(i);
    }
    int count = 0;
    cout << "Topological Order: ";
    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        cout << char(node + 'A') << " ";
        count++;
        for (int v : adj[node])
        {
            indegree[v]--;
            if (indegree[v] == 0)
                q.push(v);
        }
    }
    if (count != n)
        cout << "\nGraph contains a cycle!";
}
int main()
{
    const int n = 6;
    vector<int> adj[n];
    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(3);
    adj[2].push_back(3);
    adj[3].push_back(4);
    adj[4].push_back(5);
    Kahn(n, adj);
    return 0;
}