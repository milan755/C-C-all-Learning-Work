#include <stdio.h>

int main() {
    char ch;
    printf("Enter alpha: ");
    scanf("%c", &ch);
    
    if(ch >= 97 && ch <= 122) {
        printf("alpha is small");
    } else if(ch >= 65 && ch <= 90) {
        printf("alpha is capital");
    } else if(ch >= 48 && ch <= 57) {
        printf("alpha is digit/special character");
    }
    return 0;
}