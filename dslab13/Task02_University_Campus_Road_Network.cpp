// Task 2: University Campus Road Network (Undirected Graph)
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> buildings;
    vector<vector<int> > adj;
public:
    Graph(int n) : n(n), buildings(n), adj(n) {}
    void setBuilding(int i, string name) { buildings[i] = name; }
    void addRoad(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void display() {
        cout << "Campus buildings and connected roads:\n";
        for (int i = 0; i < n; i++) {
            cout << buildings[i] << " --> ";
            for (size_t j = 0; j < adj[i].size(); j++) cout << buildings[adj[i][j]] << "  ";
            cout << endl;
        }
    }
};

int main() {
    Graph g(5);
    g.setBuilding(0, "Main Gate");
    g.setBuilding(1, "Library");
    g.setBuilding(2, "CS Department");
    g.setBuilding(3, "Cafeteria");
    g.setBuilding(4, "Admin Block");
    g.addRoad(0, 1);
    g.addRoad(0, 3);
    g.addRoad(1, 2);
    g.addRoad(2, 4);
    g.addRoad(3, 4);
    g.display();
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
