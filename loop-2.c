// WAP TO COUNT DIGITS OF A GIVEN NUMBER.

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int count = 0;
//     while(n>0){  
//         n = n/10;
//         count++;
//     }
//     printf("The number of digits in the given number is %d",count);
//     return 0;
// }

// SUM OF DIGITS OF A GIVEN NUMBER.

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int sum = 0;
//     while(n>0){  
//        int lastdigit = n%10;
//        sum = sum + lastdigit;
//        n = n/10;
//     }
//     printf("The sum of digits in the given number is %d",sum);
//     return 0;
// }
// Enter the value of n: 19112882
// The sum of digits in the given number is 32

// SUM OF EVEN DIGITS OF A GIVEN NUMBER.

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int sum = 0;
//     while(n>0){  
//        int lastdigit = n%10;
//        if(lastdigit%2==0){
//        sum = sum + lastdigit;
//        }
//        n = n/10;
//     }
//     printf("The sum of digits in the given number is %d",sum);
//     return 0;
// }
// Enter the value of n: 19112882
// The sum of digits in the given number is 20

// REVERSE OF A GIVEN NUMBER.

// #include<stdio.h>   
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int reverse = 0;
//     while(n>0){  
//        int lastdigit = n%10;
//        reverse = reverse*10 + lastdigit;
//        n = n/10;
//     }
//     printf("The reverse of the given number is %d",reverse);
//     return 0;
// }
// Enter the value of n: 19112882
// The reverse of the given number is 28821191


// #include<stdio.h>         //sum of series 1-2+3-4+5-6+7-8+9-10+.....
// #include<math.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int sum = 0;
//     for (int i=1;i<=n;i++)
//     {
//         sum = sum + (pow(-1,1+i)*i);
//     }
//     printf("THE SUM OF THIS SERIES IS : %d",sum);
//     return 0;
// }
// Enter the value of n: 10
// THE SUM OF THIS SERIES IS : -5

// #include<stdio.h>         
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int sum = 0;
//     for (int i=1;i<=n;i++)
//     {
//         if (i%2!=0) 
//         sum = sum + i;
//     }
//     printf("THE SUM OF ODD NUMBERS UPTO N IS : %d",sum);
//     return 0;
// }
// Enter the value of n: 5
// THE SUM OF ODD NUMBERS UPTO N IS : 9

// #include<stdio.h>            // 1*1 + 2*2 + 3*3 + 4*4 + 5*5....+n*n
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int sum = 0;
//     for (int i=1;i<=n;i++)
//     {
//         sum = sum + i*i;
//     }
//     printf("THE SUM OF SERIES UPTO N IS : %d",sum);
//     return 0;
// }
// Enter the value of n: 5
// THE SUM OF SERIES UPTO N IS : 55

// #include<stdio.h>         //sum of series 1-2+3-4+5-6+7-8+9-10+.....
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int sum = 0;
//     for (int i=1;i<=n;i++)
//     {
//        if(i%2!=0)
//        {
//            sum = sum + i;
//        }
//        else
//        {
//            sum = sum - i;
//        }
//     }
//     printf("THE SUM OF THIS SERIES IS : %d",sum);
//     return 0;
// }
// Enter the value of n: 10
// THE SUM OF THIS SERIES IS : -5

// FACTORIAL OF A NUMBER.

// #include<stdio.h>        
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n); 
//     int fact = 1;
//     for (int i=1;i<=n;i++)
//     {
//         fact = fact*i;
//     }
//     printf("THE FACTORIAL OF %d IS : %d",n,fact);
//     return 0;   
// }
// // Enter the value of n: 5
// THE FACTORIAL OF 5 IS : 120

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n); 
//     int sum = 0;
//     for (int i=1;i<=n;i++)
//     {   
//          int fact = 1;
//          for (int k=1;k<=i;k++)
//         {
//             fact = fact*k;       
//         }
//         sum = sum + fact;
//     printf("THE FACTORIAL OF %d IS : %d\n",i,fact);
//     } 
//     printf("THE SUM OF FACTORIALS IS : %d",sum);   
//     return 0;   
// }
// Enter the value of n: 5
// THE FACTORIAL OF 1 IS : 1
// THE FACTORIAL OF 2 IS : 2
// THE FACTORIAL OF 3 IS : 6
// THE FACTORIAL OF 4 IS : 24
// THE FACTORIAL OF 5 IS : 120
// THE SUM OF FACTORIALS IS : 153

// FIBONACCI SERIES.

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");       
//     scanf("%d",&n); 
//     int a = 1;
//     int b = 1;
//     int sum = 1;
//     for (int i=1;i<=n-2;i++)
//     {
//         sum = a + b;
//         a = b;
//         b = sum;
//     }
//     printf("The nth term of fibonacci series is %d",sum);       
//     return 0;
// }
// Enter the value of n: 6             // 1 + 1 + 2 + 3 + 5 + 8 +....nth term.
// The nth term of fibonacci series is 8

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");       
//     scanf("%d",&n); 
//     int a = 1;
//     int b = 1;
//     int sum = 1;
//     printf("The fibonacci series is %d ",a);
//     printf("%d ",b);
//     for (int i=1;i<=n-2;i++)
//     {
//         sum = a + b;
//         a = b;
//         b = sum;
//         printf("%d ",sum);
//     }       
//     return 0;
// }
// Enter the value of n: 9
// The fibonacci series is 1 1 2 3 5 8 13 21 34 
// #include <stdio.h>

// #include <stdio.h>
// int main(){
//     int a,b;
//     printf("Enter the value of base: ");   
//     scanf("%d",&a);     
//     printf("Enter the value of power: ");
//     scanf("%d",&b);
//     int value = 1;
//     for(int i=1;i<=b;i++)
//     {
//         value = value*a;
//     }
//     printf("%d RAISED TO POWER %d IS : %d ",a,b,value);
//     return 0;
// }
// Enter the value of base: 6
// Enter the value of power: 3
// 6 RAISED TO POWER 3 IS : 216 

// #include<stdio.h>
// int main(){
//     for(int i=65;i<=90;i++)
//     {
//         char ch = (char)i;
//         printf("%c --> %d\t",ch,i);
//         }
//         return 0;
//     }
// A --> 65        B --> 66        C --> 67        D --> 68        E --> 69        F --> 70        G --> 71        H --> 72        I --> 73 
// J --> 74        K --> 75   L --> 76        M --> 77        N --> 78        O --> 79        P --> 80      Q --> 81        R --> 82   
// S --> 83        T --> 84        U --> 85  V --> 86 W --> 87        X --> 88        Y --> 89        Z --> 90