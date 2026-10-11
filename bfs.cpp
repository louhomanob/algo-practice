#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    vector<vector<int>> g = {{1, 2}, {3}, {3}, {}};
    vector<int> dist(g.size(), -1);
    queue<int> q;
    q.push(0);
    dist[0] = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : g[u])
            if (dist[v] < 0) dist[v] = dist[u] + 1, q.push(v);
    }
    cout << dist[3] << endl;
}
