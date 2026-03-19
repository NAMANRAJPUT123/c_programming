// #include<stdio.h>

// int main(){                         // written in everycode!!
//                                     // main function is the entry point of the program & return type is int.
//     return 0;
// }


// #include<stdio.h>

// int main(){
//     printf("hello world.");                       //  hello world.
//     return 0;
// } 

// ESCAPE SEQUENCE --> \n  jaha bhi aaya uske baad next line mai jaega.
// #include<stdio.h>

// int main(){
//     printf("hello \nnaman");                 // hello 
//     printf("rajput");                        // namanrajput
//     return 0;
// } 

// #include<stdio.h>

// int main(){
//     printf("hello naman\n");                 // hello naman
//     printf("rajput");                        // rajput
//     return 0;
// }

// #include<stdio.h>

// int main(){
//     printf("hello naman");                 // hello naman
//     printf("\nrajput");                    // rajput
//     return 0;
// }

// #include<stdio.h>

// int main(){
//     printf("hello \nnaman rajput");           // hello
//     return 0;                                 // naman rajput
// }

// #include<stdio.h>
// //                                                nn
// int main(){                     //               
//     printf("nn\n\nnn\n");       //                nn  
//     printf("nn/n/nnn/n");       //                nn/n/nnn/n
//     return 0;
// }

// #include<stdio.h>

// int main(){
//     printf("hello world");
//     printf("hello world");              // hello worldhello worldhello worldhello world
//     printf("hello world");
//     printf("hello world");
//     return 0;
// } 

// #include<stdio.h>

// int main(){
//     printf("hello world\n");                  // hello world        print krne ke baad next line ajaegi!
//     printf("hello world\n");                  // hello world
//     printf("hello world\n");                  // hello world
//     printf("hello world\n");                  // hello world
//     return 0;
// } 


// CASES       formate specifiers!!

// 1. integers
// printf("age is %d",age);

// 2. real numbers
// print("value of pi %f",pi);

// 3. characters
// printf("star looks like this %c",star);

// #include<stdio.h>

// int main(){           
//     int num = 1928;
//     char star = '*';        // stores special characters.
//     int age = 19;
//     float pi = 3.14;   
//     printf("%d\n",num);
//     printf("%c\n",star);
//     printf("%d\n",age);
//     printf("%f\n",pi);       
//     return 0;
// }


// for taking input from the user 
// scanf("%d",&age);               int input leke age wale variable mai store kara dega


// #include<stdio.h>

// int main(){           
//     int age;              // only declaration --> int age = 19; this is initialisation.
//     printf("enter age : ");
//     scanf("%d",&age);                   // enter age : 19
//     printf("age is : %d",age) ;         // age is : 19
//     return 0; 
// }

// #include<stdio.h>
// int main(){
//     float c=5.2;
//     int a=14,b=13,d;
//     d = a*b%(int)c;   // --> type casting c is integer for only this operation --> 2
//     printf("%d\n",d);
//     printf("%.1f",c);   // --> 5.2
//     return 0;
// }

//COMMA OPERATOR

// #include<stdio.h>
// int main(){
//     int a,b;
//     a = (2,3,4);   // bracket ki priority
//     b = 2,3,4;     // = ki priority
//     printf("%d %d",a,b); //4 2
// //     return 0;
// // }

// #include<stdio.h>
// int main(){
//     int var = (printf("%s\n","HEllo"),5); // Hello evaluates the rest of the operands and finally reject them
//     printf("%d",var);  // 5
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 3,4,8;   // --> int a; int 4; int 8; error as name can't start with digit
//     printf("%d",a);  // error
//     return 0;
// }

// SIZEOF()  --> operator not a function
// #include<stdio.h>
// int main(){
//     int a;
//     float b;
//     double c;
//     char d ;
//     printf("%d\n",sizeof(long double)); // 12
//     printf("%d\n",sizeof(double));   // size of data type of variable in bytes. --> 8
//     printf("%d\n",sizeof(a));      // 4
//     printf("%d\n",sizeof(b));      // 4
//     printf("%d\n",sizeof(19.28));  // 8
//     printf("%d\n",sizeof(c));      // 8
//     printf("%d",sizeof(d));        // 1
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int p,q;
//     printf("ENTER THE VALUE OF P AND Q :");        // ENTER THE VALUE OF P AND Q :19 28
//     scanf("%d %d",&p,&q);                          // p=19 , q=28 
//     printf("p=%d , q=%d ",p,q);
//     return 0;
// }

// #include<stdio.h>

// int main(){    
//     int a,b;
//     printf("enter a: ");
//     scanf("%d",&a);              // enter a: 19
//     printf("enter b: ");
//     scanf("%d",&b);              // enter b: 20
//     int sum = a + b;             // the sum of a and b is 39
//     printf("the sum of a and b is %d",sum);
//     return 0;
// }


// #include<stdio.h>

// int main(){    
//     int a,b;
//     printf("enter a: ");
//     scanf("%d",&a);          
//     printf("enter b: ");
//     scanf("%d",&b);
//     printf("the sum of a and b is %d",a+b);          // same output!
//     return 0;
// }   


// #include<stdio.h>

// int main(){    
//     int a;
//     printf("enter a: ");
//     scanf("%d",&a);                                              // enter a: 5
//     printf("the area of square with side a is %d",a*a);          // the area of square with side a is 36
//     return 0;
// }


// #include<stdio.h>

// int main(){    
//     float r;
//     printf("enter radius r : ");
//     scanf("%f",&r);                                      // enter radius r : 10
//     printf("the area of circle is %f",3.14*r*r);         // the area of circle is 314.000000                   
//     return 0;
// }


// #include<Stdio.h>
//  int main(){
//     int a,b ;
//     scanf("%d",&a);          // 25
//     scanf("%d",&b);          // 4
//     printf("%d",a/b);        // 6
//     return 0;
//  }

// #include<Stdio.h>
//  int main(){
//     printf("%f", 2.4/3);        // 0.800000
//     return 0;
//  }

// #include<Stdio.h>
// #include<math.h>
// int main(){
//     int a,b ;
//     scanf("%d",&a);          // 4
//     scanf("%d",&b);          // 2
//     int power = pow(a,b);
//     printf("%d",power);      // 16
//     return 0;
//  } 

// #include<stdio.h>
// int main(){
//     int a = (int) 1.99999;
//     printf("%d",a);                        // 1
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("%d",4==4);                       // 1 means TRUE
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("%d",4==3);                       // 0 means FALSE    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("%d",4<1);                       // 0 means FALSE 
//     return 0;
// }

// LOGICAL OPERSTORS

//  && --> AND 
//  || --> OR
//  !  --> NOT

// #include<stdio.h>
// int main(){
//     printf("%d",4<5 && 10<15);                  // 1   
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("%d",4<5 || 10<5);                  // 1   
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     char star ="**";
//     printf("%c",star);                  //  only contain single characters!!
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x;
//     printf("enter number:");
//     scanf("%d",&x);                              // 52
//     printf("%d", x>9 && x<100);                  // 1   
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a,b;
//     printf("ENTER THE VALUE OF A: ");
//     scanf("%d",&a);
//     printf("ENTER THE THE VALUE OF B:");
//     scanf("%d",&b);
//     int q = a/b;
//     int rem = a-b*(a/b);
//     printf("THE REMAINDER WHEN %d IS DIVIDED BY %d IS :%d",a,b,rem);       // without modulus fucn ( remainder = dividend - divisor*quotient)
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a;
//     printf("ENTER THE NUMBER: ");
//     scanf("%d",&a);
//     int temp  = a;
//     int sum =0;
//     while (temp>0)
//     {
//      int digit = temp%10;             // program to find sum of digits of input number!
//      sum+=digit;
//      temp = temp/10;
//     }
//     printf("%d",sum);
//     return 0;
// }

// #include<stdio.h>             //take integer as input and print half of the number!
// int main(){
//     int a;
//     printf("enter the number:");                  // enter the number:5
//     scanf("%d",&a);
//     float b = (float)a/2;
//     printf("%f",b);                               // 2.500000
//     return 0 ;
// }

// #include<stdio.h>
// int main(){
//     float x;
//     printf("enter float number :");
//     scanf("%f",&x);
//     int y = x ;               // taking only integer part of x
//     float z = x-y;            // subtracting integer(y) from float(x) by converting (y)to float 
//     printf("%f\n",z);         // enter float number : 5.6
//     printf("%d",y);           // 0.600000
//     return 0;                 // 5
// }  

// #include<stdio.h>
// int main(){
//     int i = 2, j = 3, k ,l;
//     float a,b;
//     k = i/j*j;                            // 0
//     l = j/i*i;                            // 2
//     a = i/j*j;                            // 0.000000
//     b = j/i*i;                            // 2.000000
//     printf("%d\n%d\n%f\n%f\n",k,l,a,b);
//     return 0;
// }

// ASCII VALUES
// #include<stdio.h>
// int main(){
//     char ch01 = 'a';
//     char ch02 = 'A';
//     char ch03 = '!';
//     char ch04 = '%';
//     printf("%c\n",ch01);                               // a
//     printf("%d\n",ch01);                               // printing ascii valus of a --> 97
//     printf("%d\n",ch02);                               // printing ascii valus of A --> 65
//     printf("%d\n",ch03);                               // printing ascii valus of ! --> 33  
//     printf("%d",ch04);                                 // printing ascii valus of % --> 37
//    return 0; 
// }

// #include<stdio.h>
// int main(){
//     int a= 2147483648;                      // short stores between -2147483648 to 2147483647
//     printf("%d",a);                         // -2147483648
//     printf("%u",a);                         // u --> unsigned int  output = 2147483648
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 2%-8;
//     int b= 4+2%-8;
//     printf("%d\n",a);                            // 2
//     printf("%d",b);                              // 6
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a,b,c,d;
//     a=15;
//     b=10;
//     c=++a - b;
//     printf("a = %d b = %d c = %d\n",a,b,c);             // a = 16 b = 10 c = 6
//     d = b++ +a;
//     printf("a = %d b = %d c = %d d = %d\n",a,b,c,d);    // a = 16 b = 11 c = 6 d = 26
//     printf("a/b = %d\n",a/b);                           // a/b = 1
//     printf("a%%b = %d\n",a%b);                          // a%b = 5
//     printf("b%%a = %d\n",b%a);                          // b%a = 11
//     printf("a*=b = %d\n",a*=b);                         // a*=b = 176
//     printf("%d\n",(c>d)? 1 : 0);                        // 0  
//     printf("%d\n",(c<d)? 1 : 0);                        // 1
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     double max = 0.0,next;          // enter:
//     printf("enter:\n");             // 45
//     scanf("%lf",&next);             // 1
//     while (next>0)                  // 97
//     {                               // 56
//         if(next>max) max=next;      // 8
//         scanf("%lf",&next);         // 3
//     }                               // 0
//     printf("max is %.2lf",max);    // max is 97.00
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int a = 5;
//     int b = -a; // Unary minus

//     printf("Unary Minus: %d\n", b); // Output: -5

//     int c = +a; // Unary plus (no effect)
//     printf("Unary Plus: %d\n", c); // Output: 5

//     int d = ++a; // Prefix increment
//     printf("Prefix Increment: %d\n", d); // Output: 6

//     int e = a--; // Postfix decrement
//     printf("Postfix Decrement: %d\n", e); // Output: 6 (a is now 5)

//     int f = !a; // Logical NOT
//     printf("Logical NOT: %d\n", f); // Output: 0 (since a is non-zero)

//     int g = ~a; // Bitwise NOT
//     printf("Bitwise NOT: %d\n", g); // Bitwise NOT: -6 (inverts all bits)

//     int *ptr = &a; // Address-of
//     printf("Address of a: %p\n", (void*)ptr); // Output: Address of a : 0061FEFC

//     int h = *ptr; // Dereference
//     printf("Dereference: %d\n", h); // Dereference: 5

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a= 2147483648;                      // stores between -2147483648 to 2147483647
//     printf("%d\n",a);                         // -2147483648
//     printf("%u",a);                         // u --> unsigned int  output = 2147483648
//     return 0;
// }

// #include<stdio.h>
// #include<limits.h>
// int main()
// {
//    printf("The number of bits in a byte = %d\n", CHAR_BIT);

//    printf("\nThe minimum value of Signed CHAR is = %d\n", SCHAR_MIN);
//    printf("The maximum value of Signed CHAR is = %d\n", SCHAR_MAX);
//    printf("The minimum value of CHAR is = %d\n", CHAR_MIN);
//    printf("The maximum value of CHAR is = %d\n", CHAR_MAX);
//    printf("The maximum value of Unsigned CHAR is = %u\n", UCHAR_MAX);

//    printf("\nThe minimum value of Signed Short is = %d\n", SHRT_MIN);
//    printf("The maximum value of Signed Short is = %d\n", SHRT_MAX);
//    printf("The maximum value of Unsigned Short is = %u\n",USHRT_MAX);
//    printf("\nThe minimum value of Signed INT is = %d\n", INT_MIN);
//    printf("The maximum value of Signed INT is = %d\n", INT_MAX);
//    printf("The maximum value of Unsigned INT is = %u\n", UINT_MAX);

//    printf("\nThe minimum value of Signed LONG is = %ld\n", LONG_MIN);
//    printf("The maximum value of Signed LONG is = %ld\n", LONG_MAX);
//    printf("The maximum value of Unsigned LONG is = %lu\n", ULONG_MAX);
//    return 0;
// }
// The number of bits in a byte = 8

// The minimum value of Signed CHAR is = -128
// The maximum value of Signed CHAR is = 127
// The minimum value of CHAR is = -128
// The maximum value of CHAR is = 127
// The maximum value of Unsigned CHAR is = 255

// The minimum value of Signed Short is = -32768
// The maximum value of Signed Short is = 32767
// The maximum value of Unsigned Short is = 65535

// The minimum value of Signed INT is = -2147483648
// The maximum value of Signed INT is = 2147483647
// The maximum value of Unsigned INT is = 4294967295

// The minimum value of Signed LONG is = -2147483648
// The maximum value of Signed LONG is = 2147483647
// The maximum value of Unsigned LONG is = 4294967295


// #include<stdio.h>
// int main(){
//     char c =-130;
//     printf("%d\n",c);        // 126
//     printf("%c",c);          // ~
// }

// #include<stdio.h>
// int main(){
//     printf("%d\n",-5%2);        // -1
//     printf("%d\n",5%-2);        //  1 sign depends on numerator
//     printf("%d",-2%5);          // -2
// }


// #include<stdio.h>
// int main(){
//     int a = 18,b=9,c,d,e=10,f;
//     c = b++;
//     d=b;
//     f = a>b>d<c;      // 1>d<c  --> 1>9<9 --> 1
//     printf("%d\n",f!=1);  // 0
//     printf("%d",a+c==b>=e<c+d!=1);  // 1
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a = 4,b=6;
//     int result=a>b && printf("naman") || printf("lectures\t") || printf("jk");
//     printf("%d",result);         // lectures1
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a = 4,b=6;
//     int result=a>b && printf("naman") || printf("lectures\t") && printf("jk");
//     printf("%d",result);         // lectures        jk1
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a = 10,b=5;
//     int result = (a>b) || a++;  // a++ will not be executed bcoz a>b is true.
//     printf("%d\n",result);         
//     printf("%d",a);              // 1
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("%d\n",9876);         //9876
//     printf("%6d\n",9876);        //  9876
//     printf("%2d\n",9876);        //9876
//     printf("%-06d\n",9876);      //9876ss    
//     printf("%06d\n",9876);       //009876
//     printf("%7.4f\n",98.7654);   //98.7654   
//     printf("%7.2f\n",98.7654);   //  98.77   
//     printf("%-7.2f\n",98.7654);  //98.77ss    
//     printf("%f\n",98.7654);      //98.765400
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     char c;
//     printf("Enter a character: ");                // Enter a character: naman
//     c = getchar();
//     printf("You entered: %c\n", c);               // You entered: n
//     return 0;
// }
//

// #include <stdio.h>

// int main() {
//     char c;

//     printf("Enter characters (press Enter to stop):\n");
//     while ((c = getchar()) != '\n') {
//         printf("You entered: %c\n", c);
//     }

//     return 0;
// }
// Enter characters (press Enter to stop):
// naman
// You entered: n
// You entered: a
// You entered: m
// You entered: a
// You entered: n

// #include <stdio.h>
// #include <conio.h>
// int main() {
//     char c;
//     printf("Press any key: ");
//     c = getch();
//     printf("\nYou pressed: %c\n", c);
//     return 0;
// }
// Press any key: 
// You pressed: m
//The getch function reads a single character from the keyboard without waiting for Enter and does not display it on the screen.

// #include <stdio.h>
// #include <conio.h>
// int main() {
//     char c;

//     printf("Press any key: ");
//     c = getche(); // Using getche() to read and echo a character

//     printf("\nYou pressed: %c\n", c);

//     return 0;
// }

// Key Differences:
// Echo Behavior:
// getch does not display the character on the screen.
// getche displays the character as soon as it is typed.

// Use Cases:
// getch is useful when you want to read a character input without showing it, such as in password input fields.
// getche is useful when you want to provide immediate feedback to the user by displaying the character they typed.

// #include <stdio.h>

// int main() {
//     char str[20];

//     printf("Enter a string: ");
//     fgets(str, sizeof(str), stdin); // Reads a line of text safely

//     printf("You entered: %s\n", str);

//     return 0;
// }
// Enter a string: naman rajput
// You entered: naman rajput


// #include<stdio.h>
// int main(){
//     printf("%d",printf("\tsummer\n"));
//     return 0;
// }
//     summer
// 8    