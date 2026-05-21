#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> nhapMaTranKe(int V, int E) {
    vector<vector<int>> matrix(V, vector<int>(V, 0));
    cout << "--- NHAP MA TRAN KE ---\n";
    for (int i = 0; i < E; ++i) {
        int u, v;
        cout << "Nhap canh thu " << i + 1 << " (u v): ";
        cin >> u >> v;
        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }
    return matrix;
}

vector<vector<int>> nhapDanhSachKe(int V, int E) {
    vector<vector<int>> adj(V);
    cout << "--- NHAP DANH SACH KE ---\n";
    for (int i = 0; i < E; ++i) {
        int u, v;
        cout << "Nhap canh thu " << i + 1 << " (u v): ";
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    return adj;
}

void inMaTran(const vector<vector<int>>& matrix) {
    for (const auto& row : matrix) {
        for (int val : row) cout << val << " ";
        cout << "\n";
    }
}

void inDanhSach(const vector<vector<int>>& adj) {
    for (int i = 0; i < adj.size(); ++i) {
        cout << "Dinh " << i << ": ";
        for (int v : adj[i]) cout << v << " ";
        cout << "\n";
    }
}

int main() {
    int V, E;
    cout << "Nhap so dinh V: "; cin >> V;
    cout << "Nhap so canh E: "; cin >> E;
    cout << "\n";

    vector<vector<int>> maTran = nhapMaTranKe(V, E);
    cout << "\n=> Ma tran ke vua nhap:\n";
    inMaTran(maTran);
    cout << "-----------------------\n\n";

    vector<vector<int>> danhSach = nhapDanhSachKe(V, E);
    cout << "\n=> Danh sach ke vua nhap:\n";
    inDanhSach(danhSach);

    return 0;
}