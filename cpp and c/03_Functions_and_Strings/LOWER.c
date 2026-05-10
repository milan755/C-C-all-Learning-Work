#include <stdio.h>

void lower(char st1[]) {
    int i;
    for(i = 0; st1[i] != '\0'; i++) {
        if(st1[i] >= 65 && st1[i] <= 90) { // Check for uppercase
            st1[i] = st1[i] + 32; // Convert to lowercase
        }
    }
    printf("Lowercase: %s\n", st1);
}

int main() {
    char st1[] = "MiILAN";
    lower(st1);
    return 0;
}