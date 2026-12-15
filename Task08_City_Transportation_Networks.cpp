// Task 8: City Transportation Networks (Connected Components, 7 cities)
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> cities;
    vector<vector<int> > adj;
    void dfs(int u, vector<bool> &visited, vector<int> &comp) {
        visited[u] = true;
        comp.push_back(u);
        for (size_t i = 0; i < adj[u].size(); i++)
            if (!visited[adj[u][i]]) dfs(adj[u][i], visited, comp);
    }
public:
    Graph(int n) : n(n), cities(n), adj(n) {}
    void setCity(int i, string s) { cities[i] = s; }
    void addRoad(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void findNetworks() {
        vector<bool> visited(n, false);
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                vector<int> comp;
                dfs(i, visited, comp);
                count++;
                cout << "Network " << count << ": ";
                for (size_t j = 0; j < comp.size(); j++) cout << cities[comp[j]] << " ";
                cout << endl;
            }
        }
        cout << "\nTotal number of separate transportation networks: " << count << endl;
    }
};

int main() {
    Graph g(7);
    string names[7] = {"Islamabad", "Rawalpindi", "Lahore", "Karachi", "Hyderabad", "Quetta", "Gwadar"};
    for (int i = 0; i < 7; i++) g.setCity(i, names[i]);
    g.addRoad(0, 1);
    g.addRoad(1, 2);   // Network 1
    g.addRoad(3, 4);   // Network 2
    g.addRoad(5, 6);   // Network 3
    g.findNetworks();
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
