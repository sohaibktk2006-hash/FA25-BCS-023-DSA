#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main()
{
    // Fuel values of 10 airplanes
    int fuel[] = {37, 105, 41, 87, 313,
                  76, 225, 198, 76, 115};
    int n = 10;
    // Min Heap stores fuel and airplane number
    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>> pq;
    // Insert airplanes into Min Heap
    for (int i = 0; i < n; i++)
    {
        pq.push({fuel[i], i + 1});
    }
    cout << " AIRPLANE LANDING PRIORITY \n";
    int count = 1;
    // Display airplanes according to priority
    while (!pq.empty())
    {
        int f = pq.top().first;
        int plane = pq.top().second;
        pq.pop();
        cout << count << ". Plane P" << plane
             << " (" << f << " Litres)" << endl;
        count++;
    }
    cout << "\nPriority sequence completed!";
    return 0;
}