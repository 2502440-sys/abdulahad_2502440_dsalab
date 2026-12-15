// Task 3: Computer Network Using Adjacency Matrix (4 x 4)
#include <iostream>
#include <string>
using namespace std;

class Graph {
    int matrix[4][4];
    string labels[4];
public:
    Graph() {
        for (int i = 0; i < 4; i++)
            for (int j = 0; j < 4; j++) matrix[i][j] = 0;
        labels[0] = "PC1"; labels[1] = "PC2"; labels[2] = "PC3"; labels[3] = "PC4";
    }
    void addConnection(int a, int b) {
        matrix[a][b] = 1;
        matrix[b][a] = 1;
    }
    void display() {
        cout << "Adjacency Matrix:\n\n     ";
        for (int i = 0; i < 4; i++) cout << labels[i] << "  ";
        cout << endl;
        for (int i = 0; i < 4; i++) {
            cout << labels[i] << "   ";
            for (int j = 0; j < 4; j++) cout << matrix[i][j] << "    ";
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 3);
    g.display();
    cout << "\nPress Enter to exit..."; cin.get();
    return 0;
}
