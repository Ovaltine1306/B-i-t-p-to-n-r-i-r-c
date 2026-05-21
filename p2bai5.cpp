#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int m, n;
int a[100][100];
bool visited[100][100];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool isBorder(int x, int y) {
    return x == 1 || x == m || y == 1 || y == n;
}

bool BFS(int p, int q) {
    if (a[p][q] == 0) return false;
    
    queue<pair<int, int>> qList;
    qList.push({p, q});
    visited[p][q] = true;
    
    while (!qList.empty()) {
        auto [x, y] = qList.front();
        qList.pop();
        
        if (isBorder(x, y)) return true;
        
        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx >= 1 && nx <= m && ny >= 1 && ny <= n) {
                if (a[nx][ny] == 1 && !visited[nx][ny]) {
                    visited[nx][ny] = true;
                    qList.push({nx, ny});
                }
            }
        }
    }
    return false;
}

int main() {
    m = 5, n = 5;
    int p = 3, q = 3; 
    
    if (BFS(p, q)) cout << "Co the thoat ra mep bang.\n";
    else cout << "Khong the thoat.\n";
    
    return 0;
}