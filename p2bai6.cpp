#include <iostream>
#include <vector>

using namespace std;

int m = 5, n = 5;
int a[100][100];
bool visited[100][100];

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

void DFSGrid(int x, int y) {
    visited[x][y] = true;
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx >= 1 && nx <= m && ny >= 1 && ny <= n) {
            if (a[nx][ny] == 0 && !visited[nx][ny]) {
                DFSGrid(nx, ny);
            }
        }
    }
}

int main() {
    int count = 0;
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (a[i][j] == 0 && !visited[i][j]) {
                DFSGrid(i, j);
                count++;
            }
        }
    }
    cout << "So mien con toan 0 la: " << count << "\n";
    return 0;
}