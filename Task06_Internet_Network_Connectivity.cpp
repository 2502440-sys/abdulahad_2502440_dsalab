// Task 6: Internet Network Connectivity (6 routers)
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    int n;
    vector<vector<int> > adj;
    void dfs(int u, vector<bool> &visited) {
        visited[u] = true;
        for (size_t i = 0; i < adj[u].size(); i++)
            if (!visited[adj[u][i]]) dfs(adj[u][i], visited);
    }
public:
    Graph(int n) : n(n), adj(n) {}
    void addLink(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void checkReachability() {
        vector<bool> visited(n, false);
        dfs(0, visited);
        bool all = true;
        for (int i = 0; i < n; i++)
            if (!visited[i]) {
                all = false;
                cout << "Router R" << i << " is NOT reachable from R0\n";
            }
        if (all) cout << "All routers are reachable from one another (network is connected).\n";
        else     cout << "The network is NOT fully connected.\n";
    }
};

int main() {
    // Network 1: fully connected
    Graph g1(6);
    g1.addLink(0, 1); g1.addLink(1, 2); g1.addLink(2, 3);
    g1.addLink(3, 4); g1.addLink(4, 5); g1.addLink(0, 5);
    cout << "Network 1:\n";
    g1.checkReachability();

    // Network 2: router 5 is isolated
    Graph g2(6);
    g2.addLink(0, 1); g2.addLink(1, 2); g2.addLink(2, 3); g2.addLink(3, 4);
    cout << "\nNetwork 2:\n";
    g2.checkReachability();

    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
