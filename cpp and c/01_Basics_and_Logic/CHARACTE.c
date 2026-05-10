#include <stdio.h>

int main() {
    char alpha;
    printf("Enter alpha: ");
    scanf("%c", &alpha);
    
    if(alpha >= 'a' && alpha <= 'z') {
        printf("letter is small");
    } else if(alpha >= 'A' && alpha <= 'Z') {
        printf("letter is capital");
    } else {
        printf("the letter is a special character or digit");
    }
    return 0;
}