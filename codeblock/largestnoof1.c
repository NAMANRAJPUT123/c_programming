#include <stdio.h>
int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements (0 and 1 only): ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] != 0 && arr[i] != 1) {
            printf("Invalid input! Only 0's and 1's are allowed.\n");
            return 1;
        }
    }
    int max_count = 0, count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 1) {
            count++;
            if (count > max_count) {
                max_count = count;
            }
        } else {
            count = 0;
        }
    }
    printf("Length of largest continuous 1's: %d\n", max_count);
    return 0;
}

