// PALINDROME
// #include<stdio.h>
// int main(){
//     int num,test,remainder,s=0;
//     printf("Enter number : ");
//     scanf("%d",&num);
//     test = num;
//     while(test>0){
//         remainder = test%10;
//         s = s*10 + remainder;
//         test = test/10;
//     }
//     if(s==num)  printf("Number is palindrome .");
//     else  printf("Number is not a palindrome .");
//     return 0;
// }Enter number : 2882
// Number is palindrome .

// ARMSTRONG NUMBER
//#include <stdio.h>
// #include <math.h>
// int main() {
//     int num, test, sum = 0, ld, count = 0, q;
//     printf("Enter range: ");
//     scanf("%d", &num);
//     for (int i = 0; i <= num; i++) {
//         test = i;
//         q = i;
//         count = 0;
//         sum = 0;
//         while (q != 0) {
//             q = q / 10;
//             count++;
//         }
//         while (test > 0) {
//             ld = test % 10;
//             sum += pow(ld, count);
//             test = test / 10;
//         }
//         if (sum == i) {
//             printf("%d is an Armstrong number\n", i);
//         }
//     }
//     return 0;
// }


//WITHOUT POW ARMSTRONG NUMBER

// #include<stdio.h>
// int main(){
//     int num,sum=0,rem,count=0,q,mul=1,cnt;
//     printf("Enter number : ");  
//     scanf("%d",&num);
//     q = num;
//     while(q!=0){
//         q = q/10;
//         count++;
//     }                  
//     cnt = count;
//     q = num;
//     while(q!=0){
//         rem = q%10;
//         while(cnt!=0){
//             mul = mul*rem;
//             cnt--;
//         }
//         sum = sum + mul;
//         cnt = count;
//         q = q/10;
//         mul = 1;
//     } 
//     if(sum==num) printf("%d is a Armstrong number.",num);
//     else printf("Not a Armstrong number");
//     return 0;
// } 

// STRONG NUMBER

// #include<stdio.h>
// int main(){
//     int num,n,test,fact=1,sum=0;
//     printf("Enter number : ");
//     scanf("%d",&num);
//     test = num;
//     while(test>0){
//         n = test%10;
//         for(int i=1;i<=n;i++){
//             fact = fact*i;
//         }
//         sum = sum + fact;
//         fact = 1;
//         test = test/10;
//     }
//     if(sum==num)  printf("%d is a Strong number.",num);
//     else  printf("%d is not Strong number.",num);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x,y;
//     printf("Enter the two numbers you want to add: ");
//     scanf("%d %d",&x,&y);
//     if(y>0){
//     while(y!=0){
//         x++;
//         y--;
//     }
//     }
//     else if(y<0){          // to handle negative numbers
//         while(y!=0){
//             x--;
//             y++;
//         }
//     }
//     printf("Sum of two values is %d",x);
//     return 0;
// }

// BINARY TO DECIMAL
// #include<stdio.h>
// int main(){
//     int binary,decimal=0,weight=1,rem,temp;
//     printf("Enter the binary number : ");
//     scanf("%d",&binary);
//     temp = binary;
//     while(binary!=0){
//         rem = binary % 10;
//         decimal = decimal + rem*weight;
//         binary = binary/10;
//         weight = weight*2;
//     }
//     printf("Decimal equivalent of %d is : %d",temp,decimal);
//     return 0;
// }

//POWER OF INTEGER
// #include<stdio.h>
// int main(){
//     int base,exponent;
//     int power=1,expo;
//     printf("Enter the base : ");
//     scanf("%d",&base);
//     printf("Enter the exponent: ");
//     scanf("%d",&exponent);
//     expo = exponent;
//     if(exponent>0){
//         while(exponent!=0){
//             power = power*base;
//             exponent--;
//         }
//         printf("%d to the power of %d is %d",base,expo,power);
//     }
//     return 0;
// }
// FOR NEGATIVE exponent  
// #include<stdio.h>
// int main(){
//     int base,exponent,expo;
//     double power=1.0;
//     printf("Enter the base : ");
//     scanf("%d",&base);
//     printf("Enter the exponent: ");
//     scanf("%d",&exponent);
//     expo = exponent;
//     if(exponent<0){
//         while(exponent!=0){
//             power = power*(1.0/base);
//             exponent++;
//         }
//         printf("%d to the power of %d is %lf",base,expo,power);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     {
//         if(printf("%d",printf("Hello")));  // Hello5 students
//           printf(" students");
//       }
     
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
// printf("%p", main);  // 00401460 Name of the function is actually a pointer variable to the function and prints the address of the function
// getchar();
// return 0;
// }

// #include <stdio.h>
// int main()
// {
// printf("hello\n");
// printf("\new_c_question\by");
// printf("\rgeeksforgeeks");
// return 0;
// }
//hello

// geeksforgeeks

// #include <stdio.h>
// int main()
// {
// 	int first = 50, second = 60, third;
// 	third = first /* Will this comment work? */ + second;   //  Compiler removes everything between “/*” and “*/” if they are not present inside double quotes (“”).
// 	printf("%d /* And this? */ \n", third);  // 110 /* And this? */
// 	return 0;
// }


// #include <stdio.h>
// int main()
// {
//     int i = 1024;
//     for (; i; i >>= 1)  // It shifts the binary representation of the value by 1 to the right and assigns the resulting value to the same variable
//         printf("GeeksQuiz");  // 11 times
//     return 0;
// }

// #include <stdio.h>
// int i;
// int main() {
//     if (i) {     // Since i is defined globally, it is initialized with default value 0.
// //                  The Else block is executed as the expression within if evaluates to FALSE.
//     } else {
//         printf("Else");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//    int n;
//    for (n = 9; n!=0; n--)  // The program goes in an infinite loop because n is never zero when loop condition (n != 0) is checked. 
//      printf("n = %d", n--);  // n changes like 9 7 5 3 1 -1 -3 -5 -7 -9
//    return 0;
// }


// #include <stdio.h>
// int main()
// {
//     int c = 5, no = 10;
//     do {
//         no /= c;     //There is a bug in the above program. It goes inside the do-while loop for c = 0.
//     } while(c--);    //  Also as the increment is post increment, so (no/0) will create a divide by 0 error. So it fails during runtime.
//     printf ("%d\n", no);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int c = 5, no = 10;
//     do {
//         no /= c;     // ab bug nhi hai pehele he while loop mai c=0 ho jaega.
//         printf ("%d\n", no);
//     } while(--c);    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a,b,c;
//         printf("Enter the values of a, b, c: ");    // Enter the values of a, b, c: 1245 6789 f
//         scanf("%2d %3d%c",&a,&b,&c); 
//         printf("a = %d, b = %d, c =  %c\n",a,b,c);  // a = 12, b = 45, c = 
//         scanf("%2d%3d%c%c",&a,&b,&c,&c);            // agr last input mai sb use ho jata toh firse input leta
//         printf("a = %d , b = %d , c = %c\n",a,b,c); // a = 67 , b = 89 , c = f
//         return 0;
// }


// #include<stdio.h>
// int main(){
//     printf("%d\n",'0'==('1'-1));   // '1' --> uses ascii value of one
//     printf("%d",12==(6+'6'));      // 0
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i=0,j=0;
//     for(i=0;0;i++) {      //In this case, the condition is simply 0, which is always false. if cond is 4 or -9 its true its infinte loop
//         j++;             //  As a result, the loop body will never execute because the condition is false from the very beginning
//         printf("naman");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("%d",4+2%-8);     // 6
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     printf("%d",4+(-2%8));     // 2
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a=2,b=4,c=8;
//     int A = a--/2.0 == 2.5 && b/5.0 != 0.0 && c/-3.0 && ++a/2.0 == 2; // 0  jiski preference jada uske according left to right ya right to left pura solve karenge
//     printf("%d",A);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x =2,y=4,z=8;
//     printf("%d", (x++ * (++y + 4) - 6 / 2 * (8 % 3)) + (int)((float)(z--) / 2));  // 16
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x =2,y=4,z=8;
//     printf("%d",  (int)(5 * (3 + y) - 6 / x * (z % 3)) + (int)((float)7 / x));  // 32
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int num,temp2,sum=0;
//     printf("Input number : ");
//     scanf("%d",&num);
//     temp2=num;
//     while(temp2>0){
//         sum += temp2%10;
//         temp2=temp2/10;
//     }
//     if((num%sum )==0){
//         printf("%d is a harshad number .",num);
//     }
//     else printf("%d not a harshad number",num);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     double sum=0;
//     printf("Input n : ");
//     scanf("%d",&n);
//     for(int k=1;k<=n;k++){
//         sum = sum + (double)(2*k-1)/k;
//     }
//     printf("The sum of the series is : %lf ",sum);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int *p;
//     printf("%d",sizeof(p));
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("\x41");  // 65 ka hexadecimal prints A
//     printf("\105");  // 65 ka octal prints A
//     return 0;
// }

// #include<stdio.h> 
// void main(){ 
//     int a=3; 
//     switch(a){ 
//         printf("NITJ-CSE");   // In C, statements inside a switch without an associated case or default label are ignored.
//         case 5: printf("five"); 
//         case 3: printf("Three"); 
//         default: printf("Correct"); 
//     } 
// } 

// #include<stdio.h> 
// void main(){ 
// int a = 30, b = 12, c, d; 
// float x, y; 
// c = a / b * b; 
// d = a++ + --c; 
// x = (float) a / b * b; 
// y = (float) (a / b) * b; 
// printf ("%d %d %f %f", c, d, x, y);   // 23 53 31.000000 24.000000
// } 

// #include <stdio.h>
// int main()
// {
//     //Assume sizeof character is 1 byte and sizeof integer is 4 bytes
//     printf("%d", sizeof(printf("GeeksQuiz")));     // 4  GeeksQuiz will not be printed. printf returns the number of characters to be printed i.e. 9 which is an integer value.
//     return 0;
// }


// #include <stdio.h>
// int f1() { printf ("Geeks"); return 1;}
// int f2() { printf ("Quiz"); return 1;}
// int main()
// {
//   int p = f1() + f2();   // GeeksQuiz or QuizGeeks compiler dependent
//   return 0;
// }

// #include <stdio.h> 
// int main() 
// { 
//   int a = 10, b = 20, c = 30; 
//   if (c > b > a)             // 1>10 --> which is false 
//     printf("TRUE"); 
//   else
//     printf("FALSE"); 
//   return 0; 
// }

// #include <stdio.h>
// int main() {
//     int num = 5;  // 0101 in binary
//     int pos = 1;  // Position to modify (0-based index)
//     // Setting the bit at position `pos`
//     num = num | (1 << pos);               // set means changing particular bit to 1
//     printf("After setting bit at position %d: %d\n", pos, num);
//     // Resetting the bit at position `pos`
//     num = num & ~(1 << pos);             // reset means changing particular bit to 0 
//     printf("After resetting bit at position %d: %d\n", pos, num);
//     return 0;
// }
// #include "stdio.h"
// int main()
// {
//  int a = 10;
//  int b = 15;

//  printf("=%d",(a+1),(b=a+2));   // =11 12=
//  printf(" %d=",b);

//  return 0;
// }

// #include<stdio.h>
// int main(){
//     float x =0.26;      // jinka exact binary likh ke ieee mai store ho jae uska float aur double equal
//     if(x==0.26)         // here 0.26 is double
//     printf("hello naman");
//     else printf("hello");
//     return 0;
// }

// int main() {
//     int x = 4;
//     x = !(x << 1) | (x >> 1);   // logical not operate on integer not on binary of 8.
//     printf("x = %d\n", x);
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int a, b, c;
//     a = b = c = 10;     // right to left
//     a = b == c == 50;   // b==c evalutes first  then 1==50  left to right
//     printf("\n%d %d %d", a, b, c);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a=10,b=20,c;                    // On compilation, the above-mentioned piece of code gives ‘Statement missing ; error’. This error
//     c= a+b                              // is due to the fact that c=a+b is an expression and not a statement. Expressions cannot independently
//     printf("The value of c is %d",c);   // exist in a C program. To make them exist, they must be converted into statements by terminating them with a semicolon.  
//     return 0;
// }
 
// PRIME NUMBER
// #include<stdio.h>
// int main(){
//     int num;
//     printf("Input number : ");
//     scanf("%d",&num);
//     for(int i=2;i<=num;i++){
//         int isprime =1;
//         for(int j=2;j*j<=i;j++){
//             if( i%j==0){
//                 isprime=0;
//                 break;
//             }
//         }
//         if(isprime) 
//         printf("%d is prime number\n",i);
//     }
// }

// #include<stdio.h>
// #define PERIOD 10
// #define PRINCIPAL 5000.00
// int main()
//   int year;
//   float amount, value, inrate;
//   amount = PRINCIPAL;
//   inrate = 0.11;
//   year = 0;
//   while(year <= PERIOD)
//   { printf("%2d %8.2f\n",year, amount);
//     value = amount + inrate * amount;
//     year = year + 1;
//     amount = value; 
//  }
// }

// #include<stdio.h>
// int main(){
//     int i,j,k;
//     for(i=1,j=0,k=3;i<=5,j<=6,k>1;i++,j++,k--);{
//         printf("%d%d%d\n",i,j,k);     // 321
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int hoursWorked, overtimeHours;
//     float overtimePay;
//     float OVERTIME_RATE = 12.00;
//     int REGULAR_HOURS = 40;
//     for (int i = 1; i <= 10; i++) {
//         printf("Enter hours worked by employee %d: ", i);
//         scanf("%d", &hoursWorked);
//         if (hoursWorked > REGULAR_HOURS) {
//             overtimeHours = hoursWorked - REGULAR_HOURS;
//             overtimePay = overtimeHours * OVERTIME_RATE;
//             printf("Employee %d earned Rs. %.2f as overtime pay.\n", i, overtimePay);
//         } else {
//             printf("Employee %d has no overtime pay.\n", i);
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int countp=0,countn=0,count0=0,num;
//     int deci;
//     while(1){
//         printf("Input number : ");
//         scanf("%d",&num);
//         if(num>0) countp++;
//         else if (num<0) countn++;
//         else count0++;
//         printf("Want to enter another number enter 1 , 0 for exit : ");
//         scanf("%d",&deci);
//         if(!deci) break;
//     }
//     printf("positive : %d , Negative : %d , zeroes : %d ",countp,countn,count0);
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int num, positive_count = 0, negative_count = 0, zero_count = 0;
//     char choice; 
//     do {
//         printf("Enter a number: ");
//         scanf("%d", &num);      
//         if (num > 0)
//             positive_count++;
//         else if (num < 0)
//             negative_count++;
//         else
//             zero_count++;       
//         printf("Do you want to enter another number? (y/n): ");
//         scanf(" %c", &choice);       
//     } while (choice == 'y' || choice == 'Y');
    
//     printf("\nCount of positive numbers: %d\n", positive_count);
//     printf("Count of negative numbers: %d\n", negative_count);
//     printf("Count of zeros: %d\n", zero_count);  
//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int n, i, num, min, max;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
//     if (n <= 0) {
//         printf("Invalid input! Number of elements should be greater than zero.\n");
//         return 1;
//     }
//     printf("Enter %d numbers: ", n);
//     scanf("%d", &num);
//     min = max = num;
    
//     for (i = 1; i < n; i++) {
//         scanf("%d", &num);
//         if (num < min) min = num;
//         if (num > max) max = num;
//     }  
//     printf("Range = %d\n", max - min);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int choice, num;

//     while (1) {
//         // Display menu
//         printf("\nMenu:\n");
//         printf("1. Factorial of a number\n");
//         printf("2. Prime or not\n");
//         printf("3. Odd or even\n");
//         printf("4. Exit\n");
//         printf("Enter your choice: ");
//         scanf("%d", &choice);

//         switch (choice) {
//             case 1: { // Factorial
//                 printf("Enter a number: ");
//                 scanf("%d", &num);
//                 if (num < 0) {
//                     printf("Factorial is not defined for negative numbers.\n");
//                 } else {
//                     long long fact = 1;
//                     for (int i = 1; i <= num; i++) {
//                         fact *= i;
//                     }
//                     printf("Factorial of %d is %lld\n", num, fact);
//                 }
//                 break;
//             }

//             case 2: { // Prime check
//                 printf("Enter a number: ");
//                 scanf("%d", &num);
//                 int isPrime = 1;  // Assume prime
//                 if (num < 2) {
//                     isPrime = 0; // 0 and 1 are not prime
//                 } else {
//                     for (int i = 2; i * i <= num; i++) {
//                         if (num % i == 0) {
//                             isPrime = 0; // Not prime
//                             break;
//                         }
//                     }
//                 }
//                 if (isPrime)
//                     printf("%d is a prime number.\n", num);
//                 else
//                     printf("%d is not a prime number.\n", num);
//                 break;
//             }

//             case 3: { // Odd or Even
//                 printf("Enter a number: ");
//                 scanf("%d", &num);
//                 if (num % 2 == 0)
//                     printf("%d is an even number.\n", num);
//                 else
//                     printf("%d is an odd number.\n", num);
//                 break;
//             }

//             case 4: // Exit
//                 printf("Exiting the program...\n");
//                 return 0;

//             default:
//                 printf("Invalid choice! Please enter a number between 1 and 4.\n");
//         }
//     }

//     return 0;
// // }

// DECIMAL TO BINARY
#include <stdio.h>
int main() {
    int decimal, remainder;
    unsigned long long binary = 0;
    int position = 1; // Position multiplier for binary digits (1, 10, 100, ...)
    printf("Enter a decimal number: ");
    scanf("%d", &decimal);
    // Edge case for 0
    if (decimal == 0) {
        printf("Binary equivalent: 0\n");
        return 0;
    }
    // Convert decimal to binary
    while (decimal > 0) {
        remainder = decimal % 2;         // Get the binary digit (0 or 1)
        binary += remainder * position; // Add it to the binary result
        position *= 10;                 // Move to the next position (10, 100, ...)
        decimal /= 2;                   // Divide by 2
    }
    printf("Binary equivalent: %llu\n", binary);
    return 0;
}
