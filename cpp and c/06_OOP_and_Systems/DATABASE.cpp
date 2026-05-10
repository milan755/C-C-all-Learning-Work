#include <iostream>
#include <string.h>
using namespace std;

struct database {
    int no; char name[100]; int age; char email[500];
} data_arr[10];

void search(struct database d[]) {
    char searchName[100];
    cout << "Enter name to search: "; cin >> searchName;
    for(int i = 1; i <= 3; i++) {
        if(strcmp(searchName, d[i].name) == 0) {
            cout << "Found! Age: " << d[i].age << " Email: " << d[i].email << endl;
            return;
        }
    }
    cout << "Not found." << endl;
}

int main() {
    for(int i = 1; i <= 3; i++) {
        cout << "Enter Record " << i << " Details (No, Name, Age, Email): ";
        cin >> data_arr[i].no >> data_arr[i].name >> data_arr[i].age >> data_arr[i].email;
    }
    search(data_arr);
    return 0;
}