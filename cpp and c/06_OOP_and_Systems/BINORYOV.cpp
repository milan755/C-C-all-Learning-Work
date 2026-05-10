#include <iostream>
using namespace std;

class a {
    int x, y, z;
public:
    a() {}
    a(int b, int c, int d) {
        x = b; y = c; z = d;
    }
    friend a operator+(a, a);
    void display() {
        cout << x << " " << y << " " << z << endl;
    }
};

a operator+(a g, a l) {
    a t;
    t.x = g.x + l.x;
    t.y = g.y + l.y;
    t.z = g.z + l.z;
    return t;
}

int main() {
    a x(7, 8, 9);
    a f(56, 87, 90);
    a h = x + f;
    h.display();
    return 0;
}