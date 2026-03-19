// #include <stdio.h>

// int main() {
//     int arr[] = {-2,-1,0,1,2,3,4};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int max_ending_here = arr[0];
//     int min_ending_here = arr[0];
//     int maxpro = arr[0];

//     int start = 0, end = 0, temp_start = 0;

//     for (int i = 1; i < n; i++) {
//         int num = arr[i];
//         int temp_max = max_ending_here;

//         if (num < 0) {
//             int temp = max_ending_here;
//             max_ending_here = min_ending_here;
//             min_ending_here = temp;
//         }
//         if (num > num * max_ending_here) {
//             max_ending_here = num;
//             temp_start = i;
//         } else {
//             max_ending_here = num * max_ending_here;
//         }
//         if (num < num * min_ending_here) {
//             min_ending_here = num;
//         } else {
//             min_ending_here = num * min_ending_here;
//         }
//         if (max_ending_here > maxpro
// ) {
//             maxpro
//      = max_ending_here;
//             start = temp_start;
//             end = i;
//         }
//     }
//     printf("Maximum Product: %d\n", maxpro);
//     printf("Subarray with Maximum Product: ");
//     for (int i = start; i <= end; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n;
//     printf("Enter the size of the array: ");
//     scanf("%d", &n);

//     int arr[n];
//     printf("Enter %d elements of the array:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     int max_ending_here = arr[0];
//     int min_ending_here = arr[0];
//     int maxpro = arr[0];

//     int start = 0, end = 0, temp_start = 0;

//     for (int i = 1; i < n; i++) {
//         int num = arr[i];

//         if (num < 0) {
//             int temp = max_ending_here;
//             max_ending_here = min_ending_here;
//             min_ending_here = temp;
//         }

//         if (num > num * max_ending_here) {
//             max_ending_here = num;
//             temp_start = i;
//         } else {
//             max_ending_here = num * max_ending_here;
//         }

//         if (num < num * min_ending_here) {
//             min_ending_here = num;
//         } else {
//             min_ending_here = num * min_ending_here;
//         }

//         if (max_ending_here > maxpro) {
//             maxpro = max_ending_here;
//             start = temp_start;
//             end = i;
//         }
//     }

//     printf("Maximum Product: %d\n", maxpro);
//     printf("Subarray with Maximum Product: ");
//     for (int i = start; i <= end; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");

//     return 0;
// }

// #include <stdio.h>
// #include <math.h>

// int main() {
//     int n;
//     printf("Enter the number of bits: ");
//     scanf("%d", &n);

//     int bits[n];
//     printf("Enter %d bits (0 or 1):\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &bits[i]);
//         if (bits[i] != 0 && bits[i] != 1) {
//             printf("Invalid bit! Only 0 and 1 are allowed.\n");
//             return 1;
//         }
//     }
//     unsigned int decimal = 0;
//     for (int i = 0; i < n; i++) {
//         // Calculate decimal by adding bit * 2^position
//         decimal += bits[i] * (int)pow(2, n - 1 - i);
//     }
//     printf("Decimal value: %u\n", decimal);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int n;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter the elements (0 and 1 only): ");
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//         if (arr[i] != 0 && arr[i] != 1) {
//             printf("Invalid input! Only 0's and 1's are allowed.\n");
//             return 1;
//         }
//     }
//     int max_count = 0, count = 0;
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == 1) {
//             count++;
//             if (count > max_count) {
//                 max_count = count;
//             }
//         } else {
//             count = 0;
//         }
//     }
//     printf("Length of largest continuous 1's: %d\n", max_count);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int n;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter %d elements: ", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int maxProd = arr[0];
//     int currMax = arr[0];
//     int currMin = arr[0];

//     int start = 0, end = 0, tempStart = 0;

//     for (int i = 1; i < n; i++) {
//         if (arr[i] < 0) {
//             int temp = currMax;
//             currMax = currMin;
//             currMin = temp;
//         }

//         if (arr[i] > arr[i] * currMax)
//             currMax = arr[i];
//         else
//             currMax = arr[i] * currMax;

//         if (arr[i] < arr[i] * currMin)
//             currMin = arr[i];
//         else
//             currMin = arr[i] * currMin;

//         if (currMax > maxProd) {
//             maxProd = currMax;
//             end = i;

//             int prod = 1;
//             tempStart = i;
//             while (tempStart >= 0 && prod != maxProd) {
//                 prod *= arr[tempStart];
//                 tempStart--;
//             }
//             start = tempStart + 1;
//         }
//     }
//     printf("Maximum Product: %d\n", maxProd);
//     printf("Subarray with maximum product: ");
//     for (int i = start; i <= end; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
//     return 0;
// }

// #include <stdio.h>
// #include <limits.h>
// int main() {
//     int n;
    
//     // Read the number of elements
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
    
//     if (n < 3) {
//         printf("There must be at least 3 elements to find the 3rd largest.\n");
//         return 1;
//     }

//     int arr[n];
//     printf("Enter the elements: ");
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int first = INT_MIN, second = INT_MIN, third = INT_MIN;
//     for (int i = 0; i < n; i++) {
//         int num = arr[i];
        
//         if (num > first) {
//             third = second;
//             second = first;
//             first = num;
//         } else if (num > second && num != first) {
//             third = second;
//             second = num;
//         } else if (num > third && num != second && num != first) {
//             third = num;
//         }
//     }
//     if (third == INT_MIN) {
//         printf("There is no distinct 3rd largest element.\n");
//     } else {
//         printf("The 3rd largest element is: %d\n", third);
//     }
//     return 0;
// }

// SUDUKU GAME
#include <stdio.h>
#define SIZE 9
int main() {
    int board[SIZE][SIZE] = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}
    };
    int row, col, num;
    char choice = 'y';
    printf("Welcome to Sudoku!\n");
    while (choice == 'y' || choice == 'Y') {
        printf("\nSudoku Board:\n");
        for (int i = 0; i < SIZE; i++) {
            if (i % 3 == 0 && i != 0)
                printf("---------------------\n");
            for (int j = 0; j < SIZE; j++) {
                if (j % 3 == 0 && j != 0)
                    printf("| ");
                if (board[i][j] == 0)
                    printf(". ");
                else
                    printf("%d ", board[i][j]);
            }
            printf("\n");
        }
        printf("\nEnter row (0-8), column (0-8), and number (1-9): ");
        scanf("%d %d %d", &row, &col, &num);
        if (row < 0 || row >= SIZE || col < 0 || col >= SIZE || num < 1 || num > 9) {
            printf("Invalid input! Please try again.\n");
            printf("Do you want to continue? (y/n): ");
            scanf(" %c", &choice);
            continue;
        }
        if (board[row][col] != 0) {
            printf("Cell already filled! Choose another cell.\n");
            printf("Do you want to continue? (y/n): ");
            scanf(" %c", &choice);
            continue;
        }
        int valid = 1;
        for (int i = 0; i < SIZE; i++) {
            if (board[row][i] == num || board[i][col] == num) {
                valid = 0;
                break;
            }
        }
        int startRow = row - row % 3;
        int startCol = col - col % 3;
        for (int i = startRow; i < startRow + 3 && valid; i++) {
            for (int j = startCol; j < startCol + 3; j++) {
                if (board[i][j] == num) {
                    valid = 0;
                    break;
                }
            }
        }
        if (valid) {
            board[row][col] = num;
            printf("Move accepted!\n");
        } else {
            printf("Invalid move! Try a different number.\n");
            printf("Do you want to continue? (y/n): ");
            scanf(" %c", &choice);
        }
    }
    printf("\nFinal Sudoku Board:\n");
    for (int i = 0; i < SIZE; i++) {
        if (i % 3 == 0 && i != 0)
            printf("---------------------\n");
        for (int j = 0; j < SIZE; j++) {
            if (j % 3 == 0 && j != 0)
                printf("| ");
            if (board[i][j] == 0)
                printf(". ");
            else
                printf("%d ", board[i][j]);
        }
        printf("\n");
    }
    printf("Thanks for playing!\n");
    return 0;
}

