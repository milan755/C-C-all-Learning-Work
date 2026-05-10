#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

void deleteLast(struct node* head) {
    struct node *p = head;
    struct node *q = head->next;
    
    while (q->next != head) {
        p = p->next;
        q = q->next;
    }
    p->next = head; // Point second-to-last node back to head
    free(q);
}

int main() {
    // Initialization of circular list nodes as per DELATLAS.C logic
    return 0;
}