#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> adj;
vector<int> state;

bool checkCycle(int u) {
    state[u] = 1; 
    for (int v : adj[u]) {
        if (state[v] == 1) return true;
        if (state[v] == 0) {
            if (checkCycle(v)) return true;
        }
    }
    state[u] = 2;
    return false;
}

int main() {
    int n = 4;
    adj.resize(n + 1);
    state.assign(n + 1, 0);
    
    adj[1] = {2}; adj[2] = {3}; adj[3] = {4}; adj[4] = {2};
    
    bool hasCycle = false;
    for (int i = 1; i <= n; i++) {
        if (state[i] == 0) {
            if (checkCycle(i)) {
                hasCycle = true;
                break;
            }
        }
    }
    
    if (hasCycle) cout << "Do thi co chua chu trinh.\n";
    else cout << "Do thi khong co chu trinh.\n";
    
    return 0;
}