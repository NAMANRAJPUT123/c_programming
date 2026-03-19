/*#include <stdio.h>
#include <math.h>
int main() {
    int largest_ramanujan = 0;
    for (int num = 1; num <= 100000; num++) {
        int count = 0;
        for (int a = 1; a * a * a < num; a++) {
            int a3 = a * a * a;
            int b_cubed = num - a3;
            int b = cbrt(b_cubed);

            if (b > a && b * b * b == b_cubed) {
                count++;
            }
            if (count == 2) {
                largest_ramanujan = num;
                break;
            }
        }
    }
    printf("Largest Ramanujan number between 1 and 100000: %d\n", largest_ramanujan);
    return 0;
}*/


/*#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Collatz sequence: \n%d", n);

    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        printf("\n%d", n);
    }
    printf("\n");
    return 0;
}*/

#include<stdio.h>
int main() {
    int num = 101;
    while (1) {
        int a = 0, b = 0;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                a = 1;
                break;
            }
        }
        if (a == 0) {
            int rev = 0;
            int temp = num;
            while (temp != 0) {
                int last_digit = temp % 10;
                rev = rev * 10 + last_digit;
                temp /= 10;
            }
            for (int i = 2; i * i <= rev; i++) {
                if (rev % i == 0) {
                    b = 1;
                    break;
                }
            }
            if (b == 0 && num != rev) {
                printf("Smallest permutational prime greater than 100 is: %d\n", num);
                break;
            }
        }
        num++;
    }
    return 0;
}










































