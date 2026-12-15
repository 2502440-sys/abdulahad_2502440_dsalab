// Task 10: Exploring a Computer Network using recursive DFS and visited array
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    int n;
    vector<vector<int> > adj;
    bool *visited;   // visited array
    void dfsUtil(int u) {
        visited[u] = true;
        cout << "PC" << u << "  ";
        for (size_t i = 0; i < adj[u].size(); i++)
            if (!visited[adj[u][i]]) dfsUtil(adj[u][i]);
    }
public:
    Graph(int n) : n(n), adj(n) { visited = new bool[n]; }
    ~Graph() { delete[] visited; }
    void addConnection(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void dfs(int start) {
        for (int i = 0; i < n; i++) visited[i] = false;
        cout << "DFS traversal order starting from PC" << start << ":\n";
        dfsUtil(start);
        cout << endl;
    }
};

int main() {
    Graph g(6);
    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
    g.addConnection(3, 5);
    g.addConnection(4, 5);
    g.dfs(0);
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
