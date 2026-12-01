#include <iostream>
#include <string>
using namespace std;

class HashTable
{
public:
    int id[10];
    string first[10];
    string second[10];

    HashTable()
    {
        for (int i = 0; i < 10; i++)
            id[i] = -1;
    }

    void insert(int key, string a, string b)
    {
        int index = key % 10;

        while (id[index] != -1)
            index = (index + 1) % 10;

        id[index] = key;
        first[index] = a;
        second[index] = b;
    }

    void display()
    {
        cout << "Index\tBook ID\tTitle\tAuthor" << endl;

        for (int i = 0; i < 10; i++)
        {
            if (id[i] == -1)
                cout << i << "\tEmpty" << endl;
            else
                cout << i << "\t" << id[i] << "\t" << first[i] << "\t" << second[i] << endl;
        }
    }
};

int main()
{
    HashTable h;

    h.insert(301, "Data Structures", "Mark Allen");
    h.insert(311, "C++ Programming", "Bjarne");
    h.insert(321, "Database Systems", "Elmasri");
    h.insert(305, "Computer Networks", "Tanenbaum");
    h.insert(315, "Operating Systems", "Galvin");
    h.insert(308, "Artificial Intelligence", "Russell");

    h.display();

    return 0;
}
