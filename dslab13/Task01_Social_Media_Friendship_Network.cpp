// Task 1: Social Media Friendship Network (Undirected Graph)
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    int n;
    vector<string> users;
    vector<vector<int> > adj;
public:
    Graph(int n) : n(n), users(n), adj(n) {}
    void setUser(int i, string name) { users[i] = name; }
    void addFriendship(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);   // undirected
    }
    void display() {
        cout << "Users and their friendships:\n";
        for (int i = 0; i < n; i++) {
            cout << users[i] << " is friends with: ";
            if (adj[i].empty()) cout << "(no friends)";
            for (size_t j = 0; j < adj[i].size(); j++) cout << users[adj[i][j]] << " ";
            cout << endl;
        }
    }
};

int main() {
    Graph g(5);
    g.setUser(0, "Ali");  g.setUser(1, "Sara"); g.setUser(2, "Ahmed");
    g.setUser(3, "Fatima"); g.setUser(4, "Usman");
    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(2, 3);
    g.addFriendship(3, 4);
    g.display();
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
