#include <iostream>
using namespace std;

int main() {
    int a[3][3], c = 0, i, j, k = 0;

    cout << "Enter elements for a 3x3 matrix:" << endl;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            cin >> a[i][j];
            if(a[i][j] != 0) {
                c++; // Count non-zero elements
            }
        }
    }

    // A matrix is sparse if more than half its elements are zero
    if(c > 4) {
        cout << "Not a sparse matrix." << endl;
    } else {
        cout << "Sparse matrix detected!" << endl;

        // Create the triplet matrix: 3 rows (Row, Col, Value) and 'c' columns
        int b[3][c]; 

        for(i = 0; i < 3; i++) {
            for(j = 0; j < 3; j++) {
                if(a[i][j] != 0) {
                    b[0][k] = i;        // Row Index
                    b[1][k] = j;        // Column Index
                    b[2][k] = a[i][j];  // Value
                    k++;
                }
            }
        }

        // Display the Triplet Representation
        cout << "\nTriplet Representation (Row | Col | Value):" << endl;
        for(i = 0; i < 3; i++) {
            for(j = 0; j < c; j++) {
                cout << b[i][j] << "\t";
            }
            cout << endl;
        }
    }

    return 0;
}
