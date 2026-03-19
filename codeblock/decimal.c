#include <stdio.h>
#include <math.h>
int main(){
    int bits[8];
    printf("Enter 8 bits (0 or 1):\n");
    for (int i = 0; i < 8; i++) {
        scanf("%d", &bits[i]);
        if (bits[i] != 0 && bits[i] != 1) {
            printf("Invalid bit! Only 0 and 1 are allowed.\n");
            return 1;
        }
    }
    unsigned int decimal = 0;
    for (int i = 0; i < 8; i++) {
        decimal += bits[i] * (int)pow(2, 8 - 1 - i);
    }
    printf("Decimal value: %u\n", decimal);
    return 0;
}
