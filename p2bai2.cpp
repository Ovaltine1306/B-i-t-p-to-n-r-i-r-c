#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> adj;
vector<bool> visited;

void DFS(int u) {
    visited[u] = true;
    cout << u << " ";
    
    for (int v : adj[u]) {
        if (!visited[v]) {
            DFS(v);
        }
    }
}

int main() {
    int n = 5, m = 4;
    adj.resize(n + 1);
    visited.assign(n + 1, false);
    
    adj[1] = {2, 3};
    adj[2] = {4};
    adj[3] = {5};
    
    cout << "Thu tu duyet DFS: ";
    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            DFS(i);
        }
    }
    return 0;
}