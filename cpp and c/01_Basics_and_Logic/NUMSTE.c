#include <stdio.h>

void namaste() {
    printf("namaste");
}

void bonjur() {
    printf("bonjur");
}

int main() {
    char ch;
    printf("Enter a character (n for namaste, b for bonjur): ");
    scanf(" %c", &ch);
    
    if (ch == 'n') namaste();
    else if (ch == 'b') bonjur();
    
    return 0;
}