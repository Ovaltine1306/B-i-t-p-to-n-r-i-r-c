#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> adj;
vector<int> num, low;
int timeDfs = 0;

void findBridges(int u, int p) {
    num[u] = low[u] = ++timeDfs;
    for (int v : adj[u]) {
        if (v == p) continue;
        if (num[v]) {
            low[u] = min(low[u], num[v]);
        } else {
            findBridges(v, u);
            low[u] = min(low[u], low[v]);
            if (low[v] > num[u]) {
                cout << "Cau: (" << u << ", " << v << ")\n";
            }
        }
    }
}

int main() {
    int n = 5;
    adj.resize(n + 1);
    num.assign(n + 1, 0);
    low.assign(n + 1, 0);
    
    adj[1] = {2, 3}; adj[2] = {1, 3}; adj[3] = {1, 2, 4}; adj[4] = {3, 5}; adj[5] = {4};
    
    cout << "Danh sach cac cau:\n";
    for (int i = 1; i <= n; i++) {
        if (!num[i]) findBridges(i, 0);
    }
    return 0;
}