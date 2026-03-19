
#include <stdio.h>
int main() {
    char data, key;
    printf("Enter a character: ");
    scanf(" %c", &data);
    printf("Enter a single character key: ");
    scanf(" %c", &key);
    char encrypted = data ^ key;
    printf("Encrypted value: %c\n", encrypted);
    char decrypted = encrypted ^ key;
    printf("Decrypted character: %c\n", decrypted);
    return 0;
}
