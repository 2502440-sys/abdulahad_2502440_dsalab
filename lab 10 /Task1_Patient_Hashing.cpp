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
        cout << "Index\tPatient ID\tName\tDisease" << endl;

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

    h.insert(201, "Ahmed", "Fever");
    h.insert(211, "Sara", "Flu");
    h.insert(221, "Ali", "Diabetes");
    h.insert(205, "Hassan", "Allergy");
    h.insert(215, "Ayesha", "Asthma");
    h.insert(208, "Bilal", "Fever");

    h.display();

    return 0;
}
