#include <stdio.h>

int main() {
    char alpha;
    printf("Enter alpha: ");
    scanf(" %c", &alpha); // Added space to clear buffer
    printf("You entered: %c", alpha);
    return 0;
}