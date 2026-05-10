#include <iostream>
using namespace std;

int main() {
    int aree[3][3], i, j;
    int *p[3][3];

    for(i=0; i<2; i++) {
        for(j=0; j<2; j++) {
            p[j][i] = &aree[j][i];
            cout << "Enter [" << i << "][" << j << "] element: ";
            cin >> *p[j][i];
        }
    }

    for(i=0; i<2; i++) {
        for(j=0; j<2; j++) {
            cout << "p[" << i << "][" << j << "] = " << aree[j][i] << endl;
        }
    }
    return 0;
}