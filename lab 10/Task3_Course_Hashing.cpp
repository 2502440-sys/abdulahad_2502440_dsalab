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
        cout << "Index\tReg ID\tStudent\tCourse" << endl;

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

    h.insert(401, "Usman", "CS101");
    h.insert(411, "Fatima", "AI201");
    h.insert(421, "Hamza", "SE301");
    h.insert(406, "Zain", "CS102");
    h.insert(416, "Maryam", "AI202");
    h.insert(426, "Hassan", "SE302");
    h.insert(408, "Ayesha", "CS103");

    h.display();

    return 0;
}
