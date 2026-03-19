// #include<stdio.h>
// int main(){
//     int a,sum;
//     printf("Enter 5 digit mumber : ");
//     scanf("%d",&a);
//     sum = 0;
//     while(a>0)
//     {
//         sum = sum + a%10;
//         float y = (float)a/10;
//         a = y;
//     }
//     printf("%d",sum);
//     return 0;
// }

//#include<stdio.h>
// #include<math.h>
// int main(){
//    double l,c,r,b,freq;
//    printf("Enter the value of resistor : ");
//    scanf("%lf",&r);
//    printf("Enter the value of inductor : ");
//    scanf("%lf",&l);
//    printf("Enter the value of capacitor : ");
//    scanf("%lf",&c);
//    b = 1/(l*c) - r*r/(4*c*c);
//    freq = sqrt(b);
//    printf("b is %f\n",b);
//    printf("Frequency is : %f",freq);
//    return 0;
// }
// Enter the value of resistor : 1
// Enter the value of inductor : 1
// Enter the value of capacitor : 2
// b is 0.437500
// Frequency is : 0.661438

// #include<stdio.h>
// int main(){
//     float mum1,mum2,sum,difference,product,avearge;
//     printf("Enter the mumbers : ");
//     scanf("%f %f",&mum1,&mum2);
//     sum = mum1 + mum2;
//     difference = mum1 - mum2;
//     product = mum1*mum2;
//     avearge = (mum1 + mum2)/2;
//     printf("The sum of %.2f and %.2f is : %.4f\n",mum1,mum2,sum);
//     printf("The difference of %.2f and %.2f is : %.4f\n",mum1,mum2,difference);
//     printf("The product of %.2f and %.2f is : %.4f\n",mum1,mum2,product);
//     printf("The average of %.2f and %.2f is : %.4f\n",mum1,mum2,avearge);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("186 Manas Enclave \nIndhira Nagar Lucknow\nUttar Pradesh-226015");
// }

// #include<stdio.h>
// int main(){
//     float a,b,c;
//     printf("Enter two mumbers : ");
//     scanf("%f %f",&a,&b);
//     c = (a+b)/2;
//     printf("The average of %.2f and %.2f is : %.2f",a,b,c);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     float a;
//     a = 2/3-4+5.5*9+6-2%4;
//     printf("%f",a);
//     return 0;
//     }

// #include<stdio.h>
// int main(){
//     int b = 1,c = -1,d,e;
//     d = ++c && b++;                  // 0 && b++ --> short circuit b++ not executed.
//     e = c++||--b;
//     printf("%d,%d,%d,%d",b,c,d,e);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a=4,k;
//     k = --a--;
//     printf("%d,%d",k,a);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int count =5;
//     while(--count!=0)
//     {
//         printf("%d",count);
//     }
//     return 0;
// }  // 4321

// #include<stdio.h>
// int main(){
//     char choice ='c';
//     for(;choice<100;choice++){
//         switch(choice){
//             default: printf("30\n");
//             case 'a': printf("10\n");
//             case 'b': printf("20\n");
//         }
//     }
//     return 0;
// } // 30 10 20

// #include<stdio.h>
// int main(){
//     int a = 3,b,c=2;
//     b = ++a * ++a * ++a;
//     printf("%d",b);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 1,b,c;
//     b = (a + a++);
//     printf("%d\n",b);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a=1,b;
//     b = (a++ + a);
//     printf("%d",b);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 10;
//     a = 2;
//     printf("%d",a);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i = 2, j = 3, k, l ; 
//     float a, b ; 
//     k = i / j * j ; 
//     l = j / i * i ; 
//     a = i / j * j ; 
//     b = j / i * i ; 
// printf( "%d %d %f %f", k, l, a, b ) ; 
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     char data, key;
//     printf("Enter a character: ");
//     scanf(" %c", &data);
//     printf("Enter a single character key: ");
//     scanf(" %c", &key);
//     char encrypted = data ^ key;
//     printf("Encrypted ASCII value: %c\n", encrypted);
//     char decrypted = encrypted ^ key;
//     printf("Decrypted character: %c\n", decrypted);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     unsigned int mum;

//     printf("Enter a mumber: ");
//     scanf("%u", &mum);
//     if (mum != 0 && (mum & (mum - 1)) == 0) {
//         printf("%u is a power of 2.\n", mum);
//     } 
//     else {
//         printf("%u is not a power of 2.\n", mum);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     char ch;

//     printf("Enter a lowercase character: ");
//     scanf("%c", &ch);
//     if (ch >= 'a' && ch <= 'z') {
//         ch = ch & ~('a' - 'A');
//     }
//     printf("Uppercase character: %c\n", ch);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int mum, abs_val;

//     printf("Enter an integer: ");
//     scanf("%d", &mum);
//     if (mum < 0) {
//         abs_val = -mum;
//     } else {
//         abs_val = mum;
//     }
//     printf("Absolute value: %d\n", abs_val);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int mum;
//     printf("Enter an integer: ");
//     scanf("%d", &mum);
//     if ((mum & 1) == 0) {
//         printf("%d is even.\n", mum);
//     } else {
//         printf("%d is odd.\n", mum);
//     }
//     return 0;
// }


// #include <stdio.h>
// int main() {
//     int mum1, mum2, max;
//     printf("Enter two integers: ");
//     scanf("%d %d", &mum1, &mum2);
//     if (mum1 > mum2) {
//         max = mum1;
//     } else {
//         max = mum2;
//     }
//     printf("The maximum of %d and %d is %d\n", mum1, mum2, max);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int i = -3, j = 3;
//     if (!i + !j * 1)   // --> 0 +0*1 ==0
//         printf("\nMassaro");
//     else
//         printf("\nBennativo");  //--> Bennativo

//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int a = 10, b = 20;
//     int *p = &a;
//     *p = 30;
//     p = &b;
//     *p = 40;
//     printf("%d %d", a, b);   // 30 40
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int i = 0;
//     for (; i < 5; i++) {
//         if (i == 3)
//             continue;
//         printf("%d ", i);   // 0 1 2 4
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int var = 052;        // kisi mumber ke aage 0 mtlb octal value hai , %d prints decimal value so convert it into decimal
//     printf("%d",var);     // 5*8 +2*1 = 42
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int var = 052;      
//     printf("%o",var);     // %o means octal value
//     return 0;
// } 

// #include <stdio.h>
// int main() {
//     int d,miles, furlongs, yards, feet, inches;
//     printf("Enter distance in inches: ");
//     scanf("%d", &d);
//     miles = d / (8 * 220 * 3 * 12);
//     d %= (8 * 220 * 3 * 12);
//     furlongs = d / (220 * 3 * 12);
//     d %= (220 * 3 * 12);
//     yards = d / (3 * 12);
//     d %= (3 * 12);
//     feet = d / 12;
//     inches = d % 12;
//     printf("%d miles, %d furlongs, %d yards, %d feet, %d inches\n", miles, furlongs, yards, feet, inches);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int x ;
//     for (x = 0; x <= 255 ; x++)
//     printf ("Ascii value %d Character %c\n", x, x); // normal printing from ascii 0 to 255.
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     char x ;
//     for (x = 0; x <= 255 ; x++)
//     printf ("Ascii value %d Character %c\n", x, x); // ab esmai x char hai jb x++ hoga toh 256 hoga lekin x ke range se bahar 
//     return 0;                                       // chla jaega so 0 pe ajaega and loop chlta rahega.
// }

// #include<stdio.h>
// int main(){
//     int x = 4, y = 0, z ;
// while (x>=0)
// {
// x --;
// y++;
// if (x == y)
// continue ;
// printf ("\n%d %d", x, y);  // 3 1  1 3  0 4  -1 5
// }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i=1,j=1;
//     for( ; j; printf("%d %d ",i, j)) // 2 1 3 0 body execute hone ke baad updation pe ayega loop
//     j=i++ <= 1;
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i=1,j=1;
//     for ( ;; )
//     {
//     if(i>5)
//     break ;
//     else
//     j+=i;
//     printf("\n%d",j);  // 2 5
//     i+=j;
// }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     unsigned int a = 10;   // 01010
//     a = ~a;                // 10101
//     printf("%d\n", a);     // -16 + 4 + 1
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     if (7 & 8)
// printf("Honesty");
// if ((~7 & 0x000f) == 8)   // hexadicimal of f = 1111 , ~7 =0111
// printf("is the best policy\n");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 5, b = -7, c = 0, d;
//     d= ++a && ++b || ++c;
//     printf("%d %d %d %d", a, b, c, d);    // 6 -6 0 1
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = -5;
//     int k = (a++, ++a);
//     printf("%d\n", k);   // -3
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x = -2;    // 110 --> -4 + 2 = -2
//     x = x >> 1;    // 111 --> -4 + 2 + 1 = -1
//     printf("%d\n", x);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     float x = 0.1;   // not pricisely stored in IEEE
// if (x == 0.1)
// printf("Sanfoundry");
// else
// printf("Advanced C Classes"); // Advanced C Classes
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("%d\n",~0);
//     if (~0 == 1)   // 00=0 , ~0=11 --> -1
// printf("yes\n");
// else
// printf("no\n"); // no
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     unsigned int i = 23;
//     signed char c = -23;
//     if (i> c)  // for comparison signed convert to unsigned
//     printf("Yes\n");
//     else if (i < c)
//     printf("No\n");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     printf("%d\n",'0'==('1'-1)); // same ascii value
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int s=0;
//     int a[]= {4,3,2,1,0};
//     printf("%d\n",a[a[2]]++);  //  2 use hoga phir increment hoga
//     printf("%d",a[2]);         // 2 changes to 3
//     printf("%d\n",a[++s]);
//     return 0;
// }


// #include<stdio.h>
// void main(){
//     for(;;)
//     for(;;)
//     printf("NITJ"); // printing NITJ infinite times.
// }

// #include<stdio.h>
// int main(){
//         int i=5; 
//         while(i ==15); // ye infinite loop chlta rahega.
//         { 
//         printf("%d\n",i); 
//         i++; 
//         } 
//         printf("%d",i);
//     return 0;
// }

// #include<stdio.h>
// int main(){  
//         int i = -2;  
//         int j = (i>0) - (i<0);   // j = -1
//         (j++)?printf("%d",--j):printf("%d",++j);   // -1
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i; 
//     for(i = 1;i<=5;printf("%d ",i))  // 2 3 4 5 6 --> sequence order intialization then condition then loop body then update 
//     i++;                             // in this update part contains printf and body contain i++
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int p = 50, q = 0;  
//     while (p % 10) 
//     --p; ++q;  
//     printf("q = %d", q);  // q=1
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int j = 65 ; 
//     printf ( "j >= 65 ? %d : today", j ) ; // j >= 65 ? 65 : today
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i=6; 
// switch(i){         
// default:         
// printf("Hello default");         
// case 6:         
// printf("\nHello 1");         
// break;         
// case 4*2-2:         
// printf("\nHello 2");         
// break;                         // Compilation Error due to duplicate case labels.
// }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     char p='I',q='I',r='T'; 
//     if((p!=q)||(p>r))  
//     printf("%c %c %c",p,q,r); 
//     else 
//     printf("%c %c %c\n",p+2,q-2,r-14);  // K G F 
//     printf("d", r-(p+q)+'A');           // d
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     for(int i=1;i++<=5;i++) 
//     printf("%d",--i);    // 12345
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a, b=110, c=5;  
//     printf("%d\n", (a = b - c*=5));  //  lvalue required as left operand of assignment
//     return 0;                        // printf("%d\n", (a = b - c*=5));
// }

// DOUBLE MONEY USING WHILE LOOP
// #include<stdio.h>
// int main(){
//     double my_money = 10000.0;
//     int n=0;
//     while (my_money < 20000.0) {
//     my_money = my_money * 1.01;
//     n++;
//     }
//     printf ("My money will double in %d months.", n) ;
//     return 0;
// }

// DOUBLE MONEY USING FOR LOOP
// #include<stdio.h>
// int main(){
//     int n=0;
//     for(int money=10000;money<20000;money=money*1.01)
//     n++;
//     printf("My money will double in %d months.", n);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     printf("enter :");
//     scanf("%d",&n);
//     int s,d;
//     for(s=0;s<=n/13;s++){
//         if(s>3){
//             printf("invalid");
//             break;
//         }
//         d = n-13*s;
//         if(d<=13){
//             if(d>10 || d==1){
//                 switch(d){
//                     case 11:
//                     printf("Jack");
//                     break;
//                     case 12:
//                     printf("queen");
//                     break;
//                     case 13:
//                     printf("king");
//                     break;
//                     case 1:
//                     printf("ace");
//                     break;
//                     default:
//                     printf("invalid");
//                     break;
//                 }
//             }
//             else{
//                 printf("%d",d);
//             }
//             switch(s){
//                 case 0:
//                 printf(" of spades");
//                 break;
//                 case 1:
//                 printf(" of diamonds");
//                 break;
//                 case 2:
//                 printf(" of hearts");
//                 break;
//                 case 3:
//                 printf(" of clubs");
//                 break;
//                 default:
//                 printf("invalid");
//                 break;
//             }
//             break;
//         }
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int runs = 0;
//     int batsman_1_runs = 0, batsman_2_runs = 0;
//     int extra = 0, ball_count = 0;
//     int num, striker = 1;
//     while (ball_count < 6 && num != -1 ){
//         printf("Enter num (1-6 for runs, 7 no ball, 8 for wide, 9 for legbye, -1 for out): ");
//         scanf("%d", &num);
//         switch (num) {
//             case 1: 
//             case 2: 
//             case 3: 
//             case 4: 
//             case 5: 
//             case 6:
//                 if (striker==1)
//                     batsman_1_runs += num;
//                 else
//                     batsman_2_runs += num;

//                 runs += num;
//                 ball_count++;
//                 if (num % 2 == 1) 
//                     striker = !striker;
//                 break;
//             case 7:
//                  printf("It is no ball, you can hit freely\n");
//                  printf("Enter runs scored or -1 for runout: ");
//                  scanf("%d", &num);
//                  if (num==-1)
//                     printf("RunOut\n");

//                  else{
//                  if (striker == 1) {
//                      batsman_1_runs += num;
//                  }
//                  else {
//                      batsman_2_runs += num;
//                  }
//                  runs += num;
//                  if (num % 2 == 1) 
//                     striker = !striker;
//                  }
//                  extra += 1;
//                  break;
//             case 8:
//                  printf("It is wide\n");
//                  printf("Enter runs scored(beside 1 wide run) or -1 for out : ");
//                  scanf("%d", &num);
//                  if (num==-1)
//                     printf("RunOut\n");

//                  else{
//                  if (striker == 1) {
//                      batsman_1_runs += num;
//                  }
//                  else {
//                      batsman_2_runs += num;
//                  }
//                  runs += num;
//                  if (num % 2 == 1) 
//                     striker = !striker;
//                  }
//                  extra += 1;
//                  break;
//             case 9:
//                  printf("It is legbye, you can take runs\n");
//                  printf("Enter runs scored : ");
//                  scanf("%d", &num);
//                  if (striker == 1) {
//                      batsman_1_runs += num;
//                  }
//                  else {
//                      batsman_2_runs += num;
//                  }
//                  if (num % 2 == 1) 
//                     striker = !striker;
//                  runs += num;
//                  extra += 1;
//                  ball_count++;
//                  break;
//             case -1:
//                  printf("Out\n");
//                  ball_count++;
//                  break;
//             default:
//                 printf("Invalid input\n");
//                 break;
//          }
//         int total_runs = runs + extra;
//         int total_ball_count = ball_count;

//         printf("Total runs scored by the team: %d\n", total_runs);
//         printf("Runs scored by batsman 1: %d\n", batsman_1_runs);
//         printf("Runs scored by batsman 2: %d\n", batsman_2_runs);
//         printf("Extra runs: %d\n", extra);
//         printf("Total ball count: %d\n", total_ball_count);
//         }
//         return 0;
// }


// #include <stdio.h>
// int main() {
//     int n, sum = 0;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     for (int i = 2; i <= n; i++) {
//         int isPrime = 1;
//         for (int j = 2; j * j <= i; j++) {
//             if (i % j == 0) {
//                 isPrime = 0;
//                 break;
//             }
//         }
//         if (isPrime) {
//             sum += i;
//         }
//     }
//     printf("Sum of all prime numbers between 1 to %d is: %d", n, sum);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     printf("Prime factors of %d are: ", n);    
//     while (n % 2 == 0) {
//         printf("%d ", 2);
//         n /= 2;
//     }
//     for (int i = 3; i * i <= n; i += 2) {
//         while (n % i == 0) {
//             printf("%d ", i);
//             n /= i;
//         }
//     }
//     if (n > 2) {
//         printf("%d", n);
//     }
//     printf("\n");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");       
//     scanf("%d",&n); 
//     int a = 1;
//     int b = 1;
//     int sum = 1;
//     printf("The fibonaciscoi series is %d ",a);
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

// #include <stdio.h>

// int main() {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     printf("Natural numbers in reverse order from %d to 1: ", n);
//     for (int i = n; i >= 1; i--) {
//         printf("%d ", i);
//     }
//     printf("\n");
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     float pg,age,wt;
//     int day,month,year,cisco,fr,re;
//     printf("Enter your PG marks : ");
//     scanf("%f",&pg);
//     printf("Enter your date of birth in dd/mm/yyyy format: ");
//     scanf("%d/%d/%d",&day,&month,&year);
//     printf("Enter research experience in years :");
//     scanf("%d",&re);
//     printf("Are you CISCO certified (0/1) : ");
//     scanf("%d",&cisco);
//     printf("Enter your marks in written test : ");
//     scanf("%f",&wt);
//     printf("Do you have finalised research topic (0/1) : ");
//     scanf("%d",&fr);
//     float y,m,d;
//     y=2024-year;
//     m=(float)(3-month)/12;
//     d=(float)(5-day)/365;
//     age = y+m+d;
//     if(age>=18 && age<=30){
//         if(!(re>=3)&&(pg>=60)&&(cisco)&&(wt>=55)){
//             int net;
//             printf("Are you NET qualified(0/1): ");
//             scanf("%d",&net);
//             (net)?printf("You are granted fellowship."):printf("your fellowship has been denied.");
//         }
//         else{
//             if((re>=3)&&(pg>=60)&&!(cisco)&&(wt>=35))
//             printf("Refer to Dean Academics.");
//             else{
//                 if((re>=3)&&!(pg>=60)&&(cisco)&&(wt>=55)){
//                     (pg>=35)?printf("You are in waiting list."):printf("Your fellowship has been denied.");
//                 }
//                 else{
//                     if((re>=3)&&(pg>=60)&&(cisco)&&!(wt>=35)){
//                         (wt>=50)?printf("Refer to chairman."):printf("Your fellowship has been denied.");
//                     }
//                     else{
//                         ((re>=3)&&(pg>=60)&&(cisco)&&(wt>=35))?printf("Congratulations , you have been granted fellowship."):printf("your fellowship has been denied.");
//                     }
//                 }
//             }
//         }
        
//     }
//     else{
//         printf("You are not qualified for fellowship.");
//     }
//     return 0;
// }

//#include <stdio.h>

// int main() {
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);

//     printf("Self-descriptive numbers up to %d:\n", n);

//     for (int num = 0; num <= n; num++) {
//         int valid = 1;
//         int temp = num;
//         int length = 0;

//         // Calculate the length of the number
//         int countTemp = num;
//         while (countTemp > 0) {
//             countTemp /= 10;
//             length++;
//         }

//         // Check if the number is self-descriptive
//         for (int i = 0; i < length; i++) {
//             int digit = temp % 10;
//             temp /= 10;

//             int count = 0;

//             // Count occurrences of the digit 'i'
//             int checkNum = num;
//             for (int j = 0; j < length; j++) {
//                 if (checkNum % 10 == i) {
//                     count++;
//                 }
//                 checkNum /= 10;
//             }

//             if (digit != count) {
//                 valid = 0;
//                 break;
//             }
//         }

//         if (valid) {
//             printf("%d\n", num);
//         }
//     }

//     return 0;
// }



// #include<stdio.h>
// int main() {
//     int num = 101;
//     while (1) {
//         int a = 0, b = 0;
//         for (int i = 2; i * i <= num; i++) {
//             if (num % i == 0) {
//                 a = 1; 
//                 break;
//             }
//         }
//         if (a == 0) { 
//             int rev = 0;
//             int temp = num;
//             while (temp != 0) {
//                 int last_digit = temp % 10;
//                 rev = rev * 10 + last_digit;
//                 temp /= 10;
//             }
//             for (int i = 2; i * i <= rev; i++) {
//                 if (rev % i == 0) {
//                     b = 1; 
//                     break;
//                 }
//             }
//             if (b == 0 && num != rev) {
//                 printf("Smallest permutational prime greater than 100 is: %d\n", num);
//                 break;
//             }
//         }
//         num++; 
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a;
//     printf("Enter the number of the elements you want : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter element %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     int max=arr[0];       
//     for(int n=0;n<a;n++){
//         if(arr[n]>max){
//             max = arr[n];
//         } 
//     }
//     printf("The largest elements of the array is : %d",max);
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int n, i, j, isDistinct = 1;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter %d integer elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for(i = 0; i < n; i++) {
//         for(j = i + 1; j < n; j++) {
//             if(arr[i] == arr[j]) {
//                 isDistinct = 0;
//                 break;
//             }
//         }
//         if(!isDistinct) {
//             break;
//         }
//     }
//     if(isDistinct) {
//         printf("All elements are distinct.\n");
//     } else {
//         printf("There are duplicate elements.\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int m, n, i, j, k = 0, found;
//     printf("Enter number of elements in array A: ");
//     scanf("%d", &m);
//     int A[m];
//     printf("Enter %d distinct elements for array A:\n", m);
//     for(i = 0; i < m; i++) {
//         scanf("%d", &A[i]);
//     }
//     printf("Enter number of elements in array B: ");
//     scanf("%d", &n);
//     int B[n];
//     printf("Enter %d distinct elements for array B:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &B[i]);
//     }
//     int C[m + n];
//     for(i = 0; i < m; i++) {
//         C[k++] = A[i];
//     }
//     for(i = 0; i < n; i++) {
//         found = 0;
//         for(j = 0; j < m; j++) {
//             if(B[i] == A[j]) {
//                 found = 1;
//                 break;
//             }
//         }
//         if(!found) {
//             C[k++] = B[i];
//         }
//     }
//     printf("Union of A and B is:\n");
//     for(i = 0; i <m+n; i++) {
//         printf("%d ", C[i]);
//     }
//     printf("\n");
//     return 0;
// }

// #include<stdio.h>
// #include<limits.h>
// int main() {
//     int a, b, max = INT_MIN; 
//     int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};   
//     int n = 8;  
//     for (int i = 0; i < n; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (arr[i] + arr[j] > max) {
//                 max = arr[i] + arr[j];  
//                 a = arr[i];  
//                 b = arr[j];  
//             }
//         }
//     }
//     printf("Pair (%d, %d) has the largest sum %d\n", a, b, max);  
//     return 0;                      
// }



