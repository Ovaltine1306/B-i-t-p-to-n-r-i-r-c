#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void themCanh(int x, int y, vector<vector<int>>& adj) {
    adj[x].push_back(y);
}

void loaiBoCanh(int u, int v, vector<vector<int>>& adj) {
    auto it = find(adj[u].begin(), adj[u].end(), v);
    if (it != adj[u].end()) {
        adj[u].erase(it);
    }
}

int main() {
    int V = 5;
    vector<vector<int>> adj(V);
    
    themCanh(1, 2, adj);
    themCanh(1, 3, adj);
    themCanh(2, 4, adj);
    
    loaiBoCanh(1, 2, adj);
    themCanh(3, 4, adj);
    
    return 0;
}