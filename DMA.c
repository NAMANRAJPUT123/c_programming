// MACROS AND MACRO FUNCTIONS:

// #include <stdio.h>
// #define PI 3.14159265359
// #define area(r) (PI * (r) * (r))
// int main(){
//     printf("Area of circle with radius 5: %f\n", area(5));
// }//Area of circle with radius 5: 78.539816

// dynamic memory allocation means allocating memory at runtime. It is done using malloc, calloc, realloc and free functions.
// malloc: allocates memory of given size and returns a pointer to the first byte of allocated memory. It does not initialize the memory.
//         It returns NULL if memory allocation fails.
// calloc: allocates memory for an array of given size and initializes all bytes to zero. It returns NULL if memory allocation fails.
// realloc: changes the size of previously allocated memory. It can increase or decrease the size of memory. 
//          It returns NULL if memory allocation fails. It also returns NULL if the new size is smaller than the old size.
// free: deallocates previously allocated memory. It does not return any value. It is used to free the memory allocated by malloc,
//       calloc or realloc.

// #include<stdio.h>
// #include<stdlib.h> // for malloc, calloc, realloc and free functions
// int main(){
//     int *ptr = (int*)malloc(5*sizeof(int)); // (int*) is used to cast the void pointer returned by malloc to int pointer
//     // malloc allocates memory for 5 integers and returns a pointer to the first byte of allocated memory
//     if(ptr == NULL){ // check if memory allocation failed
//         printf("Memory allocation failed\n");
//         return 1;
//     }
//     for(int i=0; i<5; i++){
//         ptr[i] = i+1; // initialize the array with values 1 to 5
//     }
//     for(int i=0; i<5; i++){
//         printf("%d ", ptr[i]); // print the array values
//     }
//     free(ptr); // deallocate the memory
//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h> // for malloc, calloc, realloc and free functions
// int main(){
//     float *ptr = (float*)calloc(5, sizeof(float)); // calloc allocates memory for 5 floats and initializes all bytes to zero
//     // *ptr is a pointer to the first byte of allocated memory
//     if(ptr == NULL){ // check if memory allocation failed
//         printf("Memory allocation failed\n");
//         return 1;
//     }
//     for(int i=0; i<5; i++){
//         printf("%f ", ptr[i]); // print the array values  0.000000 0.000000 0.000000 0.000000 0.000000 
//     }
//     free(ptr); // deallocate the memory
// }

// #include<stdio.h>
// #include<stdlib.h> 
// int main(){
//     int n;
//     printf("Enter the number of integers you want : ");
//     scanf("%d", &n); // read the number of integers from user
//     int *ptr = (int*)malloc(n*sizeof(int));
//     if(ptr == NULL){ // check if memory allocation failed
//         printf("Memory allocation failed\n");
//         return 1;
//     }
//     printf("Enter %d integers:\n", n);
//     for(int i=0; i<n; i++){
//         scanf("%d", &ptr[i]); // initialize the array with values from user input
//     }
//     for(int i=0; i<n; i++){
//         printf("%d ", ptr[i]); // print the array values
//     }
//     free(ptr); // deallocate the memory
//     ptr =NULL; // set pointer to NULL to avoid dangling pointer uss pointer se allocated memory free ho gyi toh ab bho dangling pointer ho gya
//     return 0;
// }
// Enter the number of integers you want : 6
// Enter 6 integers: 
// 4 2 1 9 7 2
// 4 2 1 9 7 2 

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int *ptr=(int*)malloc(5*sizeof(int)); 
//     int *p = ptr;
//     ptr++;
//     // free(ptr); error: free() expects a pointer to the start of the block of memory allocated by malloc, calloc or realloc
//     free(p); // free the memory allocated to ptr
// }

//MEMORY RE-ALLOCATION EXAMPLE:
// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int *ptr = (int*)malloc(5*sizeof(int)); 
//     printf("%p\n",ptr);
//     ptr=realloc(ptr, 100*sizeof(int)); // reallocate memory for 10 integers
//     printf("%p",ptr);
// }
// 00C31778  ho skta hai es block ka aage koi aur block ho jo free nahi ho
// 00C338A0  ab realloc kiya toh size badh gya toh ab pura block kahi aur shift ho gya
