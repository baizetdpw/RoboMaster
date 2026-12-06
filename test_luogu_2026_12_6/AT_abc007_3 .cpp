#define _CRT_SECURE_NO_WARNINGS


#include <iostream>
#include <queue>
#include <vector>
#include <string>

using namespace std;

const int dx[4] = { -1, 1, 0, 0 };
const int dy[4] = { 0, 0, -1, 1 };

struct Point {
    int x, y;
    int step; 
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    int sy, sx, gy, gx;
    cin >> sy >> sx; 
    cin >> gy >> gx; 

    vector<string> maze(n + 1); 
    for (int i = 1; i <= n; ++i) {
        string row;
        cin >> row;
        maze[i] = " " + row; 
    }

    vector<vector<bool>> vis(n + 1, vector<bool>(m + 1, false));

    queue<Point> q;
    q.push({ sy, sx, 0 });
    vis[sy][sx] = true;

    while (!q.empty()) {
        Point cur = q.front();
        q.pop();

        if (cur.x == gy && cur.y == gx) {
            cout << cur.step << "\n";
            return 0;
        }

        for (int i = 0; i < 4; ++i) {
            int nx = cur.x + dx[i];
            int ny = cur.y + dy[i];

            if (nx >= 1 && nx <= n && ny >= 1 && ny <= m) {
                if (maze[nx][ny] == '.' && !vis[nx][ny]) {
                    vis[nx][ny] = true;
                    q.push({ nx, ny, cur.step + 1 });
                }
            }
        }
    }

    return 0;
}