#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> chuyenMaTranSangDanhSach(const vector<vector<int>>& matrix) {
    int V = matrix.size();
    vector<vector<int>> adj(V);
    
    for (int i = 0; i < V; ++i) {
        for (int j = 0; j < V; ++j) {
            if (matrix[i][j] == 1) {
                adj[i].push_back(j);
            }
        }
    }
    return adj;
}

vector<vector<int>> chuyenDanhSachSangMaTran(const vector<vector<int>>& adj) {
    int V = adj.size();
    vector<vector<int>> matrix(V, vector<int>(V, 0));
    
    for (int u = 0; u < V; ++u) {
        for (int v : adj[u]) {
            matrix[u][v] = 1;
        }
    }
    return matrix;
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
    int V = 4;
    vector<vector<int>> danhSachGoc = {
        {1, 2},
        {0, 2},
        {0, 1, 3}, 
        {2}
    };

    cout << "[+] Danh sach ke goc:\n";
    inDanhSach(danhSachGoc);
    
    cout << "\n[+] Chuyen tu Danh sach -> Ma tran:\n";
    vector<vector<int>> maTranChuyenDoi = chuyenDanhSachSangMaTran(danhSachGoc);
    inMaTran(maTranChuyenDoi);
    
    cout << "\n[+] Chuyen nguoc tu Ma tran -> Danh sach:\n";
    vector<vector<int>> danhSachPhucHoi = chuyenMaTranSangDanhSach(maTranChuyenDoi);
    inDanhSach(danhSachPhucHoi);

    return 0;
}