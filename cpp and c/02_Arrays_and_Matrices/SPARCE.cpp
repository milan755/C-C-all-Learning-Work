#include <iostream>
using namespace std;

int main() {
    int i, j, z=0, nz=0, k;
    int a[3][3] = {{0,6,0}, {1,0,8}, {2,0,0}};

    for(i=0; i<3; i++) {
        for(j=0; j<3; j++) {
            if(a[i][j] == 0) z++;
            else nz++;
        }
    }

    if(nz >= z) {
        cout << "Not a sparse matrix" << endl;
    } else {
        cout << "Sparse matrix!" << endl;
        int b[3][nz]; k=0;
        for(i=0; i<3; i++) {
            for(j=0; j<3; j++) {
                if(a[i][j] != 0) {
                    b[0][k]=i; b[1][k]=j; b[2][k]=a[i][j];
                    k++;
                }
            }
        }
        // ... Display loop ...
    }
    return 0;
}