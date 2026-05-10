#include <stdio.h>

void strcon(char str1[], char str2[], int n) {
    int i;
    for(i = 0; str1[i] != '\0'; i++) {
        str2[n + i] = str1[i]; // Manually appending characters
    }
    str2[n + i] = '\0'; // Null terminator
    printf("Concatenated string: %s\n", str2);
}

int main() {
    char s1[] = "milan";
    char s2[100] = "goswami";
    int length = 7; // Length of "goswami"
    
    strcon(s1, s2, length);
    return 0;
}