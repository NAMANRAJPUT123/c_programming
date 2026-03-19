#include <stdio.h>
#include <string.h>
int countOHGroups(const char *formula) {
    int count = 0;
    int i = 0;

    while (formula[i] != '\0') {
        if (formula[i] == 'O' && formula[i+1] == 'H') {
            i += 2;
            int num = 0;
            while (isdigit(formula[i])) {
                num = num * 10 + (formula[i] - '0');
                i++;
            }
            if (num == 0)
                count += 1;
            else
                count += num;
        } else {
            i++;
        }
    }
    return count;
}
int main() {
    char formula[100];

    printf("Enter chemical formula: ");
    scanf("%s", formula);
    int ohCount = countOHGroups(formula);
    printf("Number of OH groups: %d\n", ohCount);
    return 0;
}

