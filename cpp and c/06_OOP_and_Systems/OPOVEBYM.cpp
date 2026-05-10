#include <iostream>
using namespace std;

class s {
    int a, b;
public:
    s() {};
    s(int x, int y) : a(x), b(y) {}
    void display() { cout << "a=" << a << " b=" << b << endl; }
    s operator+(s&);
};

s s::operator+(s& s1) {
    s tamp;
    tamp.a = a + s1.a;
    tamp.b = b + s1.b;
    return tamp;
}

int main() {
    s f1(8, 6), f2(9, 4);
    s f3 = f1 + f2;
    f3.display();
    return 0;
}