/*#include <stdio.h>
#include <string.h>
#define MAX_DIGITS 100

void multiplyBigNumbers(char num1[], char num2[], int len1, int len2) {
    int result[MAX_DIGITS * 2] = {0};
    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int mul = (num1[i] - '0') * (num2[j] - '0');
            int sum = mul + result[i + j + 1];
            result[i + j + 1] = sum % 10;
            result[i + j] += sum / 10;
        }
    }
    int start = 0;
    while (start < len1 + len2 && result[start] == 0) {
        start++;
    }
    if (start == len1 + len2) {
        printf("0");
    } else {
        for (int i = start; i < len1 + len2; i++) {
            printf("%d", result[i]);
        }
    }
    printf("\n");
}
int main() {
    char num1[MAX_DIGITS], num2[MAX_DIGITS];
    printf("Enter the first number: ");
    scanf("%s", num1);
    printf("Enter the second number: ");
    scanf("%s", num2);
    int len1 = strlen(num1);
    int len2 = strlen(num2);
    multiplyBigNumbers(num1, num2, len1, len2);

    return 0;
}*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
// Helper function to add two numbers represented as strings
char* addStrings(const char* a, const char* b) {
    int len1 = strlen(a);
    int len2 = strlen(b);
    int maxLen = (len1 > len2) ? len1 : len2;
    char* result = (char*)malloc(maxLen + 2); // +1 for carry, +1 for null term

    int carry = 0;
    int k = maxLen;
    result[k + 1] = '\0';

    for (int i = len1 - 1, j = len2 - 1; i >= 0 || j >= 0 || carry; i--, j--) {
        int digit1 = (i >= 0) ? a[i] - '0' : 0;
        int digit2 = (j >= 0) ? b[j] - '0' : 0;
        int sum = digit1 + digit2 + carry;
        result[k--] = (sum % 10) + '0';
        carry = sum / 10;
    }

    return result + k + 1;
}

// Multiply large numbers using repeated addition
char* multiplyLargeNumbers(const char* num1, const char* num2) {
    char* result = strdup("0");
    char* counter = strdup(num2);
    char* one = strdup("1");

    while (strcmp(counter, "0") != 0) {
        char* temp = addStrings(result, num1);
        free(result);
        result = temp;

        // Decrement counter
        int len = strlen(counter);
        int i = len - 1;
        while (i >= 0 && counter[i] == '0') {
            counter[i] = '9';
            i--;
        }
        if (i >= 0) counter[i]--;
        if (counter[0] == '0' && len > 1) {
            memmove(counter, counter + 1, len);
        }
    }

    free(counter);
    free(one);
    return result;
}

int main() {
    char num1[1000], num2[1000];
    printf("Enter first number: ");
    scanf("%999s", num1);
    printf("Enter second number: ");
    scanf("%999s", num2);

    char* product = multiplyLargeNumbers(num1, num2);
    printf("Product: %s\n", product);
    free(product);
    return 0;
}
