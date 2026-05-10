#include <iostream>
using namespace std;

class student {
protected:
    char name[10]; int roll;
public:
    void get() { cout << "Name: "; cin >> name; cout << "Roll: "; cin >> roll; }
};

class theaory : virtual public student {
public:
    int dfs, cpp, os, bm, dm;
    void getmarkt() { cout << "Enter Theory Marks: "; cin >> dfs >> cpp >> os >> bm >> dm; }
};

class prectical : virtual public student {
public:
    int p1, p2;
    void getmarkp() { cout << "Enter Practical Marks: "; cin >> p1 >> p2; }
};

class result : public theaory, public prectical {
public:
    void dis_result() {
        int total = dfs + cpp + os + bm + dm + p1 + p2;
        cout << "Total: " << total << " Percentage: " << total / 7.0 << endl;
    }
};

int main() {
    result r1;
    r1.get(); r1.getmarkt(); r1.getmarkp();
    r1.dis_result();
    return 0;
}