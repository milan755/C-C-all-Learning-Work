#include <iostream>
using namespace std;

class a {
    int a1, b;
public:
    a(int x, int y) : a1(x), b(y) {}
    a(a &n) { a1 = n.a1; b = n.b; }
    void display() { cout << a1 << " " << b << endl; }
    friend void operator += (a&, a&);
};

void operator +=(a &m, a &m2) {
    m.a1 += m2.a1;
    m.b += m2.b;
}

int main() {
    a x(4, 7), z(8, 7);
    z += x;
    z.display();
    return 0;
}