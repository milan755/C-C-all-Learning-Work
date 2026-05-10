#include <iostream>
using namespace std;

void myfun(int n) {
    int num2 = 100;
    cout << "Value inside function: " << num2 << endl;
}

int main() {
    int num2 = 5;
    myfun(num2);
    cout << "Value in main: " << num2 << endl;
    return 0;
}