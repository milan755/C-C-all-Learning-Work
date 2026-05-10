#include <iostream>
using namespace std;

#define MAX 5
int stack_arr[MAX];
int top = -1;

void push(int data) {
    if (top == MAX - 1) { // Corrected overflow check
        cout << "Stack overflow" << endl;
    } else {
        stack_arr[++top] = data;
        cout << "Data added: " << data << endl;
    }
}

void pop() {
    if (top == -1) {
        cout << "Stack underflow" << endl;
    } else {
        int data = stack_arr[top--];
        cout << data << " deleted from stack" << endl;
    }
}

int main() {
    push(10);
    push(20);
    pop();
    return 0;
}