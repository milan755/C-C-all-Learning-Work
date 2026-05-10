#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

void printList(struct node* n) {
    while (n != NULL) {
        printf("data=%d\t", n->data);
        n = n->next;
    }
}

int main() {
    struct node *s1 = (struct node*)malloc(sizeof(struct node));
    struct node *s2 = (struct node*)malloc(sizeof(struct node));
    
    s1->data = 7; s1->next = s2;
    s2->data = 96; s2->next = NULL;
    
    printList(s1);
    return 0;
}