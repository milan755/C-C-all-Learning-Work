#include <iostream>
#include <fstream>
using namespace std;

class std_record {
    char name[100]; int roll;
public:
    void input() { cout << "Name: "; cin >> name; cout << "Roll: "; cin >> roll; }
    void display() { cout << "\nName: " << name << "\nRoll: " << roll << endl; }
    void add() {
        ofstream out("cpp.txt", ios::binary | ios::app);
        out.write((char*)this, sizeof(*this));
        out.close();
    }
    void view() {
        ifstream in("cpp.txt", ios::binary);
        while(in.read((char*)this, sizeof(*this))) display();
        in.close();
    }
};

int main() {
    std_record s1;
    s1.input(); s1.add(); s1.view();
    return 0;
}