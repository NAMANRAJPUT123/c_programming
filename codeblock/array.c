
/*#include<stdio.h>
int main(){
    int a;
    printf("Enter the number of element you want in the array : ");
    scanf("%d",&a);
    int arr[a];
    for(int i=0;i<a;i++){
        printf("Enter element %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    for(int j=0;j<a;j++){
        if(arr[j]>max)
        max=arr[j];
    }
    printf("The largest element is : %d ",max);
    return 0;
}*/

/*#include <stdio.h>
int main() {
    int n, i, j, isDistinct = 1;
    printf("Enter the number of elements you want in the array : ");
    scanf("%d", &n);
    int arr[n];
    for(i = 0; i < n; i++) {
        printf("Enter element %d : ",i+1);
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                isDistinct = 0;
                break;
            }
        }
        if(!isDistinct) {
            break;
        }
    }
    if(isDistinct) {
        printf("All elements are distinct.\n");
    } else {
        printf("There are duplicate elements.\n");
    }
    return 0;
}*/

#include <stdio.h>
int main() {
    int m, n, i, j, k = 0, found;
    printf("Enter number of elements in array A: ");
    scanf("%d", &m);
    int A[m];
    for(i = 0; i < m; i++) {
        printf("Enter element %d : ",i+1);
        scanf("%d", &A[i]);
    }
    printf("Enter number of elements in array B: ");
    scanf("%d", &n);
    int B[n];
    printf("Enter %d distinct elements for array B:\n", n);
    for(i = 0; i < n; i++) {
        printf("Enter element %d : ",i+1);
        scanf("%d", &B[i]);
    }
    int C[m + n];
    for(i = 0; i < m; i++) {
        C[k++] = A[i];
    }
    for(i = 0; i < n; i++) {
        found = 0;
        for(j = 0; j < m; j++) {
            if(B[i] == A[j]) {
                found = 1;
                break;
            }
        }
        if(!found) {
            C[k++] = B[i];
        }
    }
    printf("Union of A and B is:\n");
    for(i = 0; i <k; i++) {
        printf("%d ", C[i]);
    }
    printf("\n");
    return 0;
}

// #include <stdio.h>
// int main() {
//     int m, n, i, j, k = 0;
//     printf("Enter number of elements in array A: ");
//     scanf("%d", &m);
//     int A[m];
//     for (i = 0; i < m; i++) {
//         printf("Enter element %d : ",i+1);
//         scanf("%d", &A[i]);
//     }
//     printf("Enter number of elements in array B: ");
//     scanf("%d", &n);
//     int B[n];
//     for (i = 0; i < n; i++) {
//         printf("Enter element %d : ",i+1);
//         scanf("%d", &B[i]);
//     }
//     int C[m < n ? m : n];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             if (A[i] == B[j]) {
//                 C[k++] = A[i];
//                 break;
//             }
//         }
//     }
//     printf("Intersection of A and B is:\n");
//     for (i = 0; i < k; i++) {
//         printf("%d ", C[i]);
//     }
//     return 0;
// }


/*#include<stdio.h>
int main() {
    int n, a, b;
    printf("Enter number of elements in array: ");
    scanf("%d", &n);
    int arr[n];
    for (int k = 0; k < n; k++) {
        printf("Enter element %d: ", k + 1);
        scanf("%d", &arr[k]);
    }
    int max = arr[0] + arr[1];
    a = arr[0];
    b = arr[1];
    for (int i = 1; i < n - 1; i++) {
        if (arr[i] + arr[i + 1] > max) {
            max = arr[i] + arr[i + 1];
            a = arr[i];
            b = arr[i + 1];
        }
    }
    printf("Consecutive pair (%d, %d) has the largest sum %d\n", a, b, max);
    return 0;
}*/

/*#include <stdio.h>

int main() {
    int size;
    printf("Enter size of array (10 - 99): ");
    scanf("%d", &size);

    while (size < 10 || size > 99) {
        printf("Invalid size! Please enter again (10 - 99): ");
        scanf("%d", &size);
    }
    int arr[size];
    int freq[10] = {0};
    for (int i = 0; i < size; i++) {
        printf("Enter element %d (0 - 9): ", i + 1);
        scanf("%d", &arr[i]);

        while (arr[i] < 0 || arr[i] > 9) {
            printf("Invalid input! Enter digit (0 - 9) again for element %d: ", i + 1);
            scanf("%d", &arr[i]);
        }
        freq[arr[i]]++;
    }
    printf("\nDigit Occurrences:\n");
    for (int i = 0; i < 10; i++) {
        printf("Digit %d: %d times\n", i, freq[i]);
    }

    return 0;
}*/
// #include <stdio.h>

// int main() {
//     int n, i, j, isDistinct;

//     printf("Enter the size of the array: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Distinct elements in the array are:\n");
//     for(i = 0; i < n; i++) {
//         isDistinct = 1;
//         for(j = 0; j < n; j++) {
//             if(arr[i] == arr[j] && j!=i) {
//                 isDistinct = 0;
//                 break;
//             }
//         }
//         if(isDistinct) {
//             printf("%d ", arr[i]);
//         }
//     }

//     return 0;
// }



































































