#include <iostream>
#include <cstdlib>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void deleteHead(Node* &head) {
    if (head == NULL) return;
    Node* temp = head;
    head = head->next;
    free(temp);
}

int main() {
    // Logic for insertion and deletion tests
    return 0;
}