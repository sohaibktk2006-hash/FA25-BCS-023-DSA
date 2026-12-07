#include <iostream>
#include <vector>
#include <queue>
using namespace std;
vector<int> adj[8];
bool visited[8] = {false};
void BFS(int start)
{
    queue<int> q;
    visited[start] = true;
    q.push(start);
    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        cout << char(node + 'A') << " ";
        for (int next : adj[node])
        {
            if (!visited[next])
            {
                visited[next] = true;
                q.push(next);
            }
        }
    }
}
int main()
{
    adj[0] = {1, 2, 3};
    adj[1] = {0, 3, 7};
    adj[2] = {0, 3, 4};
    adj[3] = {0, 1, 2, 4, 5};
    adj[4] = {2, 3, 6};
    adj[5] = {3};
    adj[6] = {4, 7};
    adj[7] = {1, 6};
    cout << "BFS Traversal: ";
    BFS(0);
    return 0;
}