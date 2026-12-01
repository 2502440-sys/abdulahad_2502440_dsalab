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
        cout << "Index\tOrder ID\tCustomer\tProduct" << endl;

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

    h.insert(501, "Ali", "Laptop");
    h.insert(511, "Ahmed", "Mobile");
    h.insert(521, "Sara", "Headphones");
    h.insert(506, "Bilal", "Keyboard");
    h.insert(516, "Ayesha", "Mouse");
    h.insert(526, "Hassan", "Monitor");
    h.insert(508, "Fatima", "Printer");
    h.insert(518, "Usman", "Tablet");

    h.display();

    return 0;
}
