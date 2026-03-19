// #include<stdio.h>
// void greet(){
//     printf("good morning\n");
//     printf("how are you?\n");
//     return;
// }
// int main(){
//     greet();
//     greet();
//     greet();
//     return 0;   
// }
// good morning
// how are you?
// good morning
// how are you?
// good morning
// how are you?

// #include<stdio.h>
// void england(){
//     printf("you are in England\n");
//     return;
// }
// void australia(){
//     printf("you are in Australia\n");
//     england();
//     return;
// }
// void india(){
//     printf("you are in India\n");
//     australia();
//     return;
// }
// int main(){
//     india();
//     return 0;
// }
// you are in India
// you are in Australia
// you are in England

// #include<stdio.h>
// int add(int a,int b){          //return data type --> int returns integer data type
//     return a+b;
// }
// int main(){
    // int a,b;
    // printf("Enter the 1st number : ");
    // scanf("%d",&a);
    // printf("Enter the 2nd number : ");
    // scanf("%d",&b);
    // int sum = add(a,b);
    // printf("%d",sum);
    // return 0;
// }

// math library function
// #include <stdio.h>
// #include <math.h>

// int main() {
//     double x = 2.0;
//     double y = 8.0;

//     printf("sin(2.0) = %f\n", sin(x));
//     printf("cos(2.0) = %f\n", cos(x));
//     printf("sqrt(2.0) = %f\n", sqrt(x));
//     printf("exp(2.0) = %f\n", exp(x));
//     printf("pow(2.0, 8.0) = %f\n", pow(x, y));
//     printf("log(2.0)base e = %f\n", log(x));
//     printf("fabs(-2.0) = %f\n", fabs(-x));

//     return 0;
// }
// sin(2.0) = 0.909297
// cos(2.0) = -0.416147
// sqrt(2.0) = 1.414214
// exp(2.0) = 7.389056
// pow(2.0, 8.0) = 256.000000
// log(2.0)base e = 0.693147
// fabs(-2.0) = 2.000000

// #include<stdio.h>
// int factorial(int n){
//     int fact=1;
//     if(n>=0){
//        for(int i=1;i<=n;i++){
//           fact = fact*i;
//         }
//     }
//     return fact;
// }
// int main(){
//     int n,r;
//     printf("Enter the value of n : ");
//     scanf("%d",&n);
//     printf("Enter the value of r : ");
//     scanf("%d",&r);
//     if(n>=r && r>=0){
    // int nfact = factorial(n);
    // int rfact = factorial(r);
    // int nrfact = factorial(n-r);
    // int ncr = nfact/(rfact*nrfact);
    // printf("The value of %dC%d is : %d ",n,r,ncr);
    // }
    // else{
    //     printf("Entered valid values of n and r.");
    // }
    // return 0;
// }
// Enter the value of n : 9
// Enter the value of r : 5
// The value of 9C5 is : 126 

// #include<stdio.h>
// int factorial(int n){
//     int fact=1;
//     if(n>=0){
//        for(int i=1;i<=n;i++){
//           fact = fact*i;
//         }
//     }
//     return fact;
// }
// int main(){
//     int n,r;
//     printf("Enter the value of n : ");
//     scanf("%d",&n);
//     printf("Enter the value of r : ");
//     scanf("%d",&r);
//     if(n>=r && r>=0){
//     int nfact = factorial(n);
//     int nrfact = factorial(n-r);
//     int npr = nfact/nrfact;
//     printf("The value of %dP%d is : %d ",n,r,npr);
//     }
//     else{
//         printf("Entered valid values of n and r.");
//     }
//     return 0;
// }
// Enter the value of n : 9
// Enter the value of r : 5
// The value of 9P5 is : 15120

// PASCAL TRIANGLE
#include<stdio.h>
int factorial(int n){
    int fact=1;
    if(n>=0){
       for(int i=1;i<=n;i++){
          fact = fact*i;
        }
    }
    return fact;
}
int main(){
    int row;
    printf("Enter the value of row : ");
    scanf("%d",&row);
    for (int n=0;n<row;n++){
        for(int j=0;j<=row-1-n;j++){
            printf("    ");
        }
        for(int i=0;i<n+1;i++){
            int nfact = factorial(n);
            int rfact = factorial(i);
            int nrfact = factorial(n-i);
            int ncr = nfact/(rfact*nrfact);
            printf("%d       ",ncr);
        }
        printf("\n");
    }
    return 0;
}
// Enter the value of row : 6 
//                         1       
//                     1       1
//                 1       2       1
//             1       3       3       1
//         1       4       6       4       1
//     1       5       10       10       5       1     


// #include<stdio.h>
// int factorial(int n){
//     int fact=1;
//     if(n>=0){
//        for(int i=1;i<=n;i++){
//           fact = fact*i;
//         }
//     }
//     return fact;
// }
// int main(){
//     int row;
//     printf("Enter the value of row : ");
//     scanf("%d",&row);
//     for (int n=0;n<=row;n++){
//         for(int i=0;i<=n;i++){
//             int nci =factorial(n)/(factorial(i)*factorial(n-i));
//             printf("%d ",nci);
//         }
//         printf("\n");
//     }
//     return 0;
// }  
// Enter the value of row : 6
// 1 
// 1 1
// 1 2 1
// 1 3 3 1
// 1 4 6 4 1
// 1 5 10 10 5 1 
// 1 6 15 20 15 6 1  

// nC(r+1) = nCr*(n-r)/(r+1)
 
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter n :");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++){
//         int first =1;
//         for(int j=0;j<=i;j++){
//             printf("%d ",first);
//             first = first * (i-j)/(j+1);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// Enter n :5
// 1 
// 1 1
// 1 2 1
// 1 3 3 1
// 1 4 6 4 1
// 1 5 10 10 5 1

// SWAP TWO NUMBERS USING THIRD VARIABLE.
// #include<stdio.h>
// int main(){
//     int a,b;
//     printf("Enter the value of a : ");
//     scanf("%d",&a);
//     printf("Enter the value of b : ");
//     scanf("%d",&b);
//     printf("Values before swapping a & b is (%d,%d)\n",a,b);
//     int temp = a;
//     a = b;
//     b = temp;
//     printf("Values after swapping a & b is (%d,%d) ",a,b);
//     return 0;
// }  
// Enter the value of a : 19
// Enter the value of b : 28
// Values before swapping a & b is (19,28)
// Values after swapping a & b is (28,19)  

// WITHOUT THIRD VARIABLE.
// #include<stdio.h>
// int main(){
//     int a,b;
//     printf("Enter the value of a : ");
//     scanf("%d",&a);
//     printf("Enter the value of b : ");
//     scanf("%d",&b);
//     printf("Values before swapping a & b is (%d,%d)\n",a,b);
//     a = a + b;
//     b = a - b;
//     a = a - b;
//     printf("Values after swapping a & b is (%d,%d) ",a,b);
//     return 0;
// }
// Enter the value of a : 19
// Enter the value of b : 28
// Values before swapping a & b is (19,28)
// Values after swapping a & b is (28,19) 

//FUNCTION OF SWAPPING, bina pointers ke nhi hoga.
// #include<stdio.h>
// void swap(int a, int b){
//        int temp = a;
//         a = b;
//         b = temp;
//     return;    
// }
// int main(){
//     int a,b;
//     printf("Enter the value of a : ");
//     scanf("%d",&a);
//     printf("Enter the value of b : ");
//     scanf("%d",&b);
//     printf("Values before swapping a & b is (%d,%d)\n",a,b);
//     swap(a,b);
//     printf("Values after swapping a & b is (%d,%d) ",a,b);
//     return 0;
// }
// Enter the value of a : 19
// Enter the value of b : 28
// Values before swapping a & b is (19,28)
// Values after swapping a & b is (19,28)
// values nhi badli kyuki function mai a and b alag dabbe hai.

// #include<stdio.h>
// int min(int a , int b){
//     if(a<b) return a;
//     else return b;
// }
// int hcf(int a , int b){
//     int hcf;
//     for(int i=1;i<=min(a,b);i++){
//         if(a%i==0 && b%i==0){
//             hcf = i;
//         }
//     }
//     return hcf;
// }
// int main(){
//     int a,b;
//     printf("Enter the value of a : ");
//     scanf("%d",&a);
//     printf("Enter the value of b : ");
//     scanf("%d",&b);
//     int gcd = hcf(a,b);
//     printf("The HCF/GCD of %d and %d is : %d",a,b,gcd);
//     return 0;
// }
// Enter the value of a : 24
// Enter the value of b : 60
// The HCF/GCD of 24 and 60 is : 12

// classification of function
// 1. no argument without return type
// 2. no argument with return type
// 3. with argument no return type
// 4. with argument with return type

//1. no argument without return type
// #include<stdio.h>
// void sum(void);
// int main(){
//     sum();
// }
// void sum(){
//     int a=5,b=7,sum=0;
//     sum=a+b;
//     printf("sum=%d",sum);  // sum=12
// }

//2. no argument with return type
// #include<stdio.h>
// int sum(void){
//     int a,b,sum=0;
//     printf("Enter a&b :");
//     scanf("%d %d",&a,&b);
//     return a+b;
// }
// int main(){
//     printf("%d",sum());
// }

// 3. with argument no return type
// #include<stdio.h>
// void sum(int x , int y){
//     printf("%d",x+y);
// }
// int main(){
//     int a,b;
//     printf("Enter a&b : ");
//     scanf("%d %d",&a,&b);
//     sum(a,b);
// }

// 4. with argument with return type
// #include<stdio.h>
// float sum(float x , float y){
//     return x+y;
// }
// int main(){
//     int a,b;
//     printf("Enter a&b : ");
//     scanf("%d %d",&a,&b);
//     printf("%f",sum(a,b));
// }

// #include<stdio.h>
// int r(){
//     static int num =7;
//     return num--;
// }
// int main(){
//     for(r();r();r())
//     printf("%d",r());  //52
//     return 0;
// }

// passing array as argument its passes by reference.
// #include<stdio.h>
// void display(int arr[],int size){
//     for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){//sizeof(arr) gives the size of a pointer, typically 4 bytes on 32-bit systems or
// //                                                  // 8 bytes on 64-bit systems.Therefore, sizeof(arr) / sizeof(arr[0]) evaluates to 1 or 2, not 5.
//         printf("%d ",arr[i]);
//     }
// }
// int main(){
//     int arr[5] = {1,2,3,4,5};
//     display(arr,5);
//     return 0;
// }

// passing string as argument
// #include<stdio.h>
// void display(char str[]){ 
//     printf("%s",str);
// }
// int main(){
//     char str[20];
//     printf("Enter the string : ");
//     fgets(str, sizeof(str), stdin); 
//     display(str);
//     return 0;
// }

// returning string from function
// #include<stdio.h>
// char* display(){  // returning pointer to first character of string
//     char str[20];
//     printf("Enter the string : ");
//     fgets(str, sizeof(str), stdin); 
//     return str;
// }
// int main(){
//     char *str;  // pointer can be assigned  but str[20] cannot be assigned
//     str = display();  // str points to the first character of the string
//     printf("%s",str);
//     return 0;
// }

// #include<stdio.h>
// char* display(){  // returning pointer to first character of string
//     static char str[20] = "Naman"; // static variable retains its value between function calls
//     return str;
// }
// int main(){
//     char *str;
//     str=display();
//     str[0] = 'M';  // static tha toh erase nhi hua esliye change hogya
//     printf("%s",str);
// // }
// #include<stdio.h>
// char* display(){  // returning pointer to first character of string
//     char str[20] = "Naman"; 
//     return str;
// }
// int main(){
//     char *str;
//     str=display();
//     str[0] = 'M';  // warning aayega kyuki str[20] local variable hai toh erase ho jayega
//     printf("%s",str);
// }
// #include<stdio.h>
// const char* display(){  // returning pointer to first character of string
//     const char str[20] = "Naman"; 
//     return str;
// }
// int main(){
//     const char *str;
//     str=display();
//     str[0] = 'M';  // error becoz const hai change nhi kr skte
//     printf("%s",str);
// }

// returning pointer from function
// #include<stdio.h>
// int* returnpointer(int a[]){
//     a=a+2;       // that is not error as its int *a its a pointer
//     return a;   // returning address of a[2]
// }
// int main(){
//     int *p;
//     int arr[]={4,8,5,9,2};
//     p = returnpointer(arr);
//     printf("%d",*p);       // 5
// }

// returning array from function
// #include<stdio.h>
// int* create(int n){
//     int i;
//     static int arr[50];               // static use kiya taki function end hone pe arr destroyed na hojae ya malloc use karo
//     printf("Enter elements of array : ");
//     for(i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     return arr;
// }
// int main(){
//     int n,*m;
//     printf("Enter value of n : ");
//     scanf("%d",&n);
//     m = create(n);
//     for(int i=0;i<n;i++){
//         printf("%d ",m[i]);
//     }
// }
//USING MALLOC
// #include <stdio.h>
// #include <stdlib.h>
// int* create(int n) {
//     int* arr = (int*)malloc(n * sizeof(int));
//     if (arr == NULL) {
//         printf("Memory allocation failed.\n");
//         exit(1);
//     }
//     printf("Enter elements of array: ");
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     return arr;
// }
// int main() {
//     int n, *m;
//     printf("Enter value of n: ");
//     scanf("%d", &n);
//     m = create(n);
//     printf("Array elements: ");
//     for (int i = 0; i <n; i++) {
//         printf("%d ", m[i]);
//     }
//     free(m);  
//     return 0;
// }

//function pointer
// #include<stdio.h>
// int sum(int a,int b){
//     return a+b;
// }
// int main(){
//     int s=0;
//     int (*ptr)(int,int) = sum;  // this pointer is pointing to function sum
//     s= ptr(2,3);    
//     printf("%d",s);  //5
// }

