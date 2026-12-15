// Task 5: University Building Connectivity
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> names;
    vector<vector<int> > adj;
    void dfs(int u, vector<bool> &visited) {
        visited[u] = true;
        for (size_t i = 0; i < adj[u].size(); i++)
            if (!visited[adj[u][i]]) dfs(adj[u][i], visited);
    }
public:
    Graph(int n) : n(n), names(n), adj(n) {}
    void setName(int i, string s) { names[i] = s; }
    void addWalkway(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    bool isConnected() {
        vector<bool> visited(n, false);
        dfs(0, visited);
        for (int i = 0; i < n; i++)
            if (!visited[i]) return false;
        return true;
    }
};

int main() {
    Graph g(5);
    g.setName(0, "Main Gate");
    g.setName(1, "Library");
    g.setName(2, "CS Department");
    g.setName(3, "Cafeteria");
    g.setName(4, "Admin Block");
    g.addWalkway(0, 1);
    g.addWalkway(1, 2);
    g.addWalkway(2, 3);
    g.addWalkway(3, 4);
    if (g.isConnected())
        cout << "The graph is CONNECTED. Students can travel between any two buildings.\n";
    else
        cout << "The graph is DISCONNECTED. Some buildings cannot be reached.\n";
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
