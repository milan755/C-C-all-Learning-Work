#include <iostream>
using namespace std;

class myclass {
    int a, b;
public:
    myclass() {}
    myclass(int x, int y) : a(x), b(y) {}
    void display() { cout << "a=" << a << "\t" << "b=" << b << endl; }
    friend myclass operator +(myclass&, myclass&);
};

myclass operator+(myclass& s, myclass& s2) {
    myclass tamp;
    tamp.a = s.a + s2.a;
    tamp.b = s.b + s2.b;
    return tamp;
}

int main() {
    myclass s1(30, 87), s2(33, 66);
    myclass s3 = s1 + s2;
    s3.display();
    return 0;
}