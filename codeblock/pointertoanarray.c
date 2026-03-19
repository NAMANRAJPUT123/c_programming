#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    printf("Address of arr : %d\n",arr);
    int (*ptr)[5];
    ptr = &arr;
    for (int i = 0; i < 5; i++) {
        printf("Element %d: %d\n", i, (*ptr)[i]);
    }
    printf("Address of next arr : %d\n",++ptr);
    return 0;
}

