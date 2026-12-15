// Task 11: Finding Friends at Different Levels using BFS (7 users)
#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> users;
    vector<vector<int> > adj;
public:
    Graph(int n) : n(n), users(n), adj(n) {}
    void setUser(int i, string s) { users[i] = s; }
    void addFriendship(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void bfs(int start) {
        vector<bool> visited(n, false);
        vector<int> level(n, -1);
        queue<int> q;
        visited[start] = true;
        level[start] = 0;
        q.push(start);
        int currentLevel = -1;
        cout << "BFS from " << users[start] << " (level by level):\n";
        while (!q.empty()) {
            int u = q.front(); q.pop();
            if (level[u] != currentLevel) {
                currentLevel = level[u];
                if (currentLevel == 0) cout << "Level 0 (Start user): ";
                else if (currentLevel == 1) cout << "\nLevel 1 (Direct friends): ";
                else if (currentLevel == 2) cout << "\nLevel 2 (Friends of friends): ";
                else cout << "\nLevel " << currentLevel << ": ";
            }
            cout << users[u] << "  ";
            for (size_t i = 0; i < adj[u].size(); i++) {
                int v = adj[u][i];
                if (!visited[v]) {
                    visited[v] = true;
                    level[v] = level[u] + 1;
                    q.push(v);
                }
            }
        }
        cout << endl;
    }
};

int main() {
    Graph g(7);
    string names[7] = {"Ali", "Sara", "Ahmed", "Fatima", "Usman", "Hina", "Bilal"};
    for (int i = 0; i < 7; i++) g.setUser(i, names[i]);
    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(1, 4);
    g.addFriendship(2, 5);
    g.addFriendship(4, 6);
    g.bfs(0);
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
