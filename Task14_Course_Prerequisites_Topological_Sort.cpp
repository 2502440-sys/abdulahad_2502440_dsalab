// Task 14: Course Prerequisite Management using Topological Sort (Kahn's Algorithm)
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    int n;
    vector<vector<int> > adj;
public:
    Graph(int n) : n(n), adj(n) {}
    void addPrerequisite(int from, int to) { adj[from].push_back(to); }
    void topologicalSort() {
        vector<int> indegree(n, 0);
        for (int i = 0; i < n; i++)
            for (size_t j = 0; j < adj[i].size(); j++) indegree[adj[i][j]]++;
        queue<int> q;
        for (int i = 0; i < n; i++) if (indegree[i] == 0) q.push(i);
        vector<int> order;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            order.push_back(u);
            for (size_t j = 0; j < adj[u].size(); j++) {
                int v = adj[u][j];
                indegree[v]--;
                if (indegree[v] == 0) q.push(v);
            }
        }
        if ((int)order.size() != n) {
            cout << "A cycle exists. No valid course order possible.\n";
            return;
        }
        cout << "Valid course completion order:\n";
        for (size_t i = 0; i < order.size(); i++) {
            cout << "Course " << order[i];
            if (i + 1 < order.size()) cout << " -> ";
        }
        cout << endl;
    }
};

int main() {
    Graph g(6);
    g.addPrerequisite(0, 2);
    g.addPrerequisite(1, 2);
    g.addPrerequisite(2, 3);
    g.addPrerequisite(2, 4);
    g.addPrerequisite(3, 5);
    g.topologicalSort();
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
