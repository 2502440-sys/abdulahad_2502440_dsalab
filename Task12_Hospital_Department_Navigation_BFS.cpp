// Task 12: Hospital Department Navigation using BFS (7 departments)
#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> depts;
    vector<vector<int> > adj;
public:
    Graph(int n) : n(n), depts(n), adj(n) {}
    void setDepartment(int i, string s) { depts[i] = s; }
    void addPathway(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void bfs(int start) {
        vector<bool> visited(n, false);
        queue<int> q;
        visited[start] = true;
        q.push(start);
        cout << "Visiting order of departments (BFS) from " << depts[start] << ":\n";
        int step = 1;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            cout << step++ << ". " << depts[u] << endl;
            for (size_t i = 0; i < adj[u].size(); i++) {
                int v = adj[u][i];
                if (!visited[v]) {
                    visited[v] = true;
                    q.push(v);
                }
            }
        }
    }
};

int main() {
    Graph g(7);
    string names[7] = {"Reception", "Emergency", "Pharmacy", "Radiology",
                       "Laboratory", "Surgery", "ICU"};
    for (int i = 0; i < 7; i++) g.setDepartment(i, names[i]);
    g.addPathway(0, 1);
    g.addPathway(0, 2);
    g.addPathway(0, 3);
    g.addPathway(1, 4);
    g.addPathway(1, 5);
    g.addPathway(3, 6);
    g.bfs(0);
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
