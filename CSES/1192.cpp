#include <bits/stdc++.h>
using namespace std;

void dfs(int x, int y, auto& nodes, vector<vector<bool>>& traverse) {
    vector<int> dx = {-1, 1, 0, 0}, dy = {0, 0, 1, -1};
    for (int i = 0; i < 4; i++) {
        if (traverse[x+dx[i]][y+dy[i]]) {
            traverse[x+dx[i]][y+dy[i]] = 1;
            dfs(x+dx[i], y+dy[i]);
        }
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    string s;
    vector<vector<int>> grid(n+1, vector<int>(n+1, 0));
    vector<vector<bool>> traversed(n+1, vector<bool>(n+1, false));
    
}