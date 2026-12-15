// Task 9: Exploring a University Campus using DFS (adjacency list, 7 buildings)
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> buildings;
    vector<vector<int> > adj;
    void dfsUtil(int u, vector<bool> &visited) {
        visited[u] = true;
        cout << buildings[u] << "  ";
        for (size_t i = 0; i < adj[u].size(); i++)
            if (!visited[adj[u][i]]) dfsUtil(adj[u][i], visited);
    }
public:
    Graph(int n) : n(n), buildings(n), adj(n) {}
    void setBuilding(int i, string s) { buildings[i] = s; }
    void addConnection(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void dfs(int start) {
        vector<bool> visited(n, false);
        cout << "DFS starting from " << buildings[start] << ":\n";
        dfsUtil(start, visited);
        cout << endl;
    }
};

int main() {
    Graph g(7);
    string names[7] = {"Main Gate", "Admin Block", "Library", "CS Department",
                       "Cafeteria", "Auditorium", "Sports Complex"};
    for (int i = 0; i < 7; i++) g.setBuilding(i, names[i]);
    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
    g.addConnection(3, 5);
    g.addConnection(4, 6);
    g.dfs(0);
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
