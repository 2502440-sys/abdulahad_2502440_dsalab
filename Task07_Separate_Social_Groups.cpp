// Task 7: Separate Social Groups (Connected Components, 8 users)
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> users;
    vector<vector<int> > adj;
    void dfs(int u, vector<bool> &visited, vector<int> &group) {
        visited[u] = true;
        group.push_back(u);
        for (size_t i = 0; i < adj[u].size(); i++)
            if (!visited[adj[u][i]]) dfs(adj[u][i], visited, group);
    }
public:
    Graph(int n) : n(n), users(n), adj(n) {}
    void setUser(int i, string s) { users[i] = s; }
    void addFriendship(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void findGroups() {
        vector<bool> visited(n, false);
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                vector<int> group;
                dfs(i, visited, group);
                count++;
                cout << "Group " << count << ": ";
                for (size_t j = 0; j < group.size(); j++) cout << users[group[j]] << " ";
                cout << endl;
            }
        }
        cout << "\nTotal number of separate friend groups: " << count << endl;
    }
};

int main() {
    Graph g(8);
    string names[8] = {"Ali", "Sara", "Ahmed", "Fatima", "Usman", "Hina", "Bilal", "Zara"};
    for (int i = 0; i < 8; i++) g.setUser(i, names[i]);
    g.addFriendship(0, 1);
    g.addFriendship(1, 2);   // Group: Ali, Sara, Ahmed
    g.addFriendship(3, 4);   // Group: Fatima, Usman
    g.addFriendship(5, 6);   // Group: Hina, Bilal
                             // Zara has no friends (own group)
    g.findGroups();
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
