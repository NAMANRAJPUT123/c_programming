#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int length, i, isPalindrome = 1;
    printf("Enter a string (alphabets only): ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++) {
        if (!isalpha(str[i])) {
            printf("Error: String contains digits or special characters.\n");
            return 1;
        }
    }
    length = strlen(str);
    for (i = 0; i < length/2; i++) {
        if (str[i] != str[length - i - 1]) {
            isPalindrome = 0;
            break;
        }
    }
    if (isPalindrome)
        printf("The string is a palindrome.\n");
    else
        printf("The string is not a palindrome.\n");
    return 0;
}
