#include <stdio.h>
int reverseNumber(int num, int rev);
int main() {
    int number, reversed;
    printf("Enter a number to reverse: ");
    scanf("%d", &number);
    reversed = reverseNumber(number, 0);
    printf("Reversed number: %d\n", reversed);
    return 0;
}
int reverseNumber(int num, int rev) {
    if (num == 0) {
        return rev;
    } else {
        return reverseNumber(num / 10, rev * 10 + num % 10);
    }
}
