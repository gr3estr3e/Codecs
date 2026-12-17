#include <bits/stdc++.h>
using namespace std;

void bfs(int x, int n, auto& nodes_edges) {
    // Breadth-First Search template:
    vector<bool> traversed(n+1, false);
    queue<int> nodes;
    nodes.push(x);
    while (!nodes.empty()) {
        int a = nodes.front();
        for (int i = 0; i < nodes_edges[a].size(); i++) {
            if (!traversed[nodes_edges[a][i]]) {
                nodes.push(nodes_edges[a][i]);
                traversed[nodes_edges[a][i]] = true;
            }
        }
        nodes.pop();
    }
}

void dfs(int x, int n, auto& nodes_edges) {
    // Depth-First Search template, using recursion:
    vector<bool> traversed(n+1, false);
    for (int i = 0; i < nodes_edges[x].size(); i++) {
        if (!traversed[nodes_edges[x][i]]) {
            traversed[nodes_edges[x][i]];
            dfs(nodes_edges[x][i]);
        }
    }
}

int main() {
    // Inputs:
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> edging_list;
    vector<vector<int>> adj_mat(n+1, vector<int>(n+1)), adj_list(n+1);
    for (int i = 0, a, b; i < m; i++) {
        cin >> a >> b;
        edging_list.push_back({a, b});
        edging_list.push_back({b, a});
        adj_mat[a][b] = 1, adj_mat[b][a] = 1;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
}