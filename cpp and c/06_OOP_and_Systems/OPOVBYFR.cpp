#include <iostream>
using namespace std;

class s {
    int a, b;
public:
    s() {};
    s(int x, int y) : a(x), b(y) {}
    void display() { cout << "a=" << a << " b=" << b << endl; }
    friend s operator+(s&, s&);
};

s operator+(s& s1, s& s2) {
    s tamp;
    tamp.a = s2.a + s1.a;
    tamp.b = s2.b + s1.b;
    return tamp;
}

int main() {
    s f1(9, 7), f2(6, 6);
    s f3 = f1 + f2;
    f3.display();
    return 0;
}