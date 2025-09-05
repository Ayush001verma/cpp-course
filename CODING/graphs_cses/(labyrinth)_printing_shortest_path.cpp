#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include <algorithm>

using namespace std;

////////////////////// --- https://cses.fi/problemset/task/1193/ --- ///////////////////////
/*
Input:

5 8
########
#.A#...#
#.##.#B#    A IS START AND B IS END
#......#
########
Output:

YES
9
LDDRRRRRU*/


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<string> labyrinth(n);
    pair<int, int> start, end;
    for (int i = 0; i < n; i++) {
        cin >> labyrinth[i];
        for (int j = 0; j < m; j++) {
            if (labyrinth[i][j] == 'A') {
                start = {i, j};
            } else if (labyrinth[i][j] == 'B') {
                end = {i, j};
            }
        }
    }
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    char dir[4] = {'U', 'D', 'L', 'R'};
    vector<vector<bool>> visited(n, vector<bool>(m, false));

    // tracking path from child to parent by storing parents
    vector<vector<pair<int, int>>> parent(n, vector<pair<int, int>>(m, {-1, -1}));
    vector<vector<char>> moveDir(n, vector<char>(m, ' '));
    
    queue<pair<int, int>> q;
    q.push(start);
    visited[start.first][start.second] = true;
    bool found = false;
    
    while (!q.empty()) {
        auto current = q.front();
        q.pop();
        int x = current.first;
        int y = current.second;
        
        if (current == end) {
            found = true;
            break;
        }
        
        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && !visited[nx][ny] && labyrinth[nx][ny] != '#') {
                visited[nx][ny] = true;
                parent[nx][ny] = {x, y};
                moveDir[nx][ny] = dir[i];
                q.push({nx, ny});
            }
        }
    }
    
    if (!found) {
        cout << "NO" << "\n";
        return 0;
    }
    
    string path;
    pair<int, int> cur = end;
    while (cur != start) {
        path.push_back(moveDir[cur.first][cur.second]);
        cur = parent[cur.first][cur.second];
    }
    reverse(path.begin(), path.end());
    
    cout << "YES" << "\n";
    cout << path.size() << "\n";
    cout << path << "\n";
    
    return 0;
}
