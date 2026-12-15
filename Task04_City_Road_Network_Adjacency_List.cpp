// Task 4: City Road Network Using Adjacency List
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> cities;
    vector<vector<int> > adj;
public:
    Graph(int n) : n(n), cities(n), adj(n) {}
    void setCity(int i, string name) { cities[i] = name; }
    void addRoad(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void display() {
        cout << "City connections (Adjacency List):\n";
        for (int i = 0; i < n; i++) {
            cout << cities[i] << " -> ";
            for (size_t j = 0; j < adj[i].size(); j++) cout << cities[adj[i][j]] << " ";
            cout << endl;
        }
    }
};

int main() {
    Graph g(5);
    g.setCity(0, "Islamabad");
    g.setCity(1, "Lahore");
    g.setCity(2, "Peshawar");
    g.setCity(3, "Karachi");
    g.setCity(4, "Quetta");
    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 4);
    g.addRoad(3, 4);
    g.display();
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
