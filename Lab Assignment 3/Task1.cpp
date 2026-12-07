#include <iostream>
#include <vector>
using namespace std;
vector<int> adj[8];
bool visited[8] = {false};
void DFS(int node)
{
    visited[node] = true;
    cout << char(node + 'A') << " ";
    for (int next : adj[node])
    {
        if (!visited[next])
        {
            DFS(next);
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
    cout << "DFS Traversal: ";
    DFS(0);
    return 0;
}