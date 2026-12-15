// Task 13: Software Development Task Dependencies using DAG
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    int n;
    vector<vector<int> > adj;
public:
    Graph(int n) : n(n), adj(n) {}
    void addDependency(int from, int to) { adj[from].push_back(to); }   // directed
    void display() {
        cout << "Tasks and their outgoing dependencies:\n";
        for (int i = 0; i < n; i++) {
            cout << "Task " << i << " -> ";
            if (adj[i].empty()) cout << "(none)";
            for (size_t j = 0; j < adj[i].size(); j++) cout << "Task " << adj[i][j] << "  ";
            cout << endl;
        }
    }
    // Uses Kahn's algorithm: if all vertices are processed, no cycle exists
    bool isDAG() {
        vector<int> indegree(n, 0);
        for (int i = 0; i < n; i++)
            for (size_t j = 0; j < adj[i].size(); j++) indegree[adj[i][j]]++;
        queue<int> q;
        for (int i = 0; i < n; i++) if (indegree[i] == 0) q.push(i);
        int processed = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            processed++;
            for (size_t j = 0; j < adj[u].size(); j++)
                if (--indegree[adj[u][j]] == 0) q.push(adj[u][j]);
        }
        return processed == n;
    }
};

int main() {
    Graph g(6);
    g.addDependency(0, 1);
    g.addDependency(0, 2);
    g.addDependency(1, 3);
    g.addDependency(2, 3);
    g.addDependency(3, 4);
    g.addDependency(3, 5);
    g.display();
    if (g.isDAG()) cout << "\nThe graph has no cycles: it is a Directed Acyclic Graph (DAG).\n";
    else           cout << "\nThe graph contains a cycle: it is NOT a DAG.\n";
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
