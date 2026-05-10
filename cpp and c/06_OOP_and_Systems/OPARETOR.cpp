#include <iostream>
using namespace std;

class ch {
    int a, b;
public:
    ch() {}
    ch(int i, int j) : a(i), b(j) {}
    void dis() {
        cout << "a=" << a << endl << "b=" << b << endl;
    }
    ch operator + (ch c);
};

ch ch::operator + (ch c) {
    ch tamp;
    tamp.a = a + c.a;
    tamp.b = b + c.b;
    return tamp;
}

int main() {
    ch s1(5, 7), s2(9, 8);
    ch s3 = s1 + s2;
    s3.dis();
    return 0;
}