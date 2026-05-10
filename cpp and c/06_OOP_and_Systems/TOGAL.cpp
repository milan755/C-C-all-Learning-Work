#include <iostream>
#include <fstream>
#include <ctype.h>
using namespace std;

int main() {
    ofstream out("cpp.txt");
    char h[100];
    cout << "Enter text: "; cin.getline(h, 100);
    out << h; out.close();

    ifstream in("cpp.txt");
    ofstream op("togal.txt");
    char ch;
    while(in.get(ch)) {
        if(isupper(ch)) ch = tolower(ch);
        else if(islower(ch)) ch = toupper(ch);
        op << ch;
    }
    in.close(); op.close();

    ifstream a("togal.txt");
    while(a.get(ch)) cout << ch;
    a.close();
    return 0;
}