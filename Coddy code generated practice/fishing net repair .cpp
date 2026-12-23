#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

struct HoleGroup {
    int size;
    int startRow;
    int startCol;
    vector<pair<int, int>> positions;
};

void bfs(vector<vector<char>>& net, int row, int col, vector<vector<bool>>& visited, HoleGroup& group) {
    int directions[8][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}, {-1, -1}, {-1, 1}, {1, -1}, {1, 1}};
    queue<pair<int, int>> q;
    q.push({row, col});
    visited[row][col] = true;
    group.positions.push_back({row, col});
    group.size++;
    
    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();
        for (auto& dir : directions) {
            int newRow = r + dir[0];
            int newCol = c + dir[1];
            if (newRow >= 0 && newRow < net.size() && newCol >= 0 && newCol < net[0].size() && !visited[newRow][newCol] && net[newRow][newCol] == 'X') {
                visited[newRow][newCol] = true;
                q.push({newRow, newCol});
                group.positions.push_back({newRow, newCol});
                group.size++;
            }
        }
    }
}

vector<vector<char>> repairFishingNet(vector<vector<char>> net, int minHoles, int maxRepairs) {
    int rows = net.size();
    int cols = net[0].size();
    vector<vector<bool>> visited(rows, vector<bool>(cols, false));
    vector<HoleGroup> groups;
    
    for (int i = 0; i < rows; ++i) {
        for(int j = 0; j < cols; ++j) {
            if (net[i][j] == 'X' && !visited[i][j]) {
                HoleGroup group = {0, i, j, {}};
                bfs(net, i, j, visited, group);
                if (group.size >= minHoles) {
                    groups.push_back(group);
                }
            }
        }
    }
    
    sort (groups.begin(), groups.end(), [](const HoleGroup& a, const HoleGroup& b) {
        if (a.size != b.size) return a.size > b.size;
        if (a.startRow != b.startRow) return a.startRow < b.startRow;
        return a.startCol < b.startCol;
    });
    
    int repairs = 0;
    for (const auto& group : groups) {
        if ( repairs >= maxRepairs) break;
        for (const auto& pos : group.positions) {
            net[pos.first][pos.second] = '0';
        }
        repairs++;
    }
    
    return net;
}