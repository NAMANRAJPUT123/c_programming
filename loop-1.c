// #include<stdio.h>
// int main(){
//     for (int i=1;i<=4;i++)   // i++ or i = i + 1
//     {
//         printf("hello naman!\n");
//     } 
//     return 0;   
// }
// hello naman!
// hello naman!
// hello naman!
// hello naman!

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++)   
//     {
//         printf("hello naman!\n");
//     } 
//     return 0;   
// }

// #include<stdio.h>
// int main(){
//     int i;
//     for (i=1;i<=5;i++)   
//     {
//         printf("hello naman! %d\n",i);
//     } 
//     printf("The value of i is %d",i);
//     return 0;   
// }
// hello naman! 1
// hello naman! 2
// hello naman! 3
// hello naman! 4
// hello naman! 5
// The value of i is 6

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);                 
//     for (int i=1;i<=n;i++)   
//     {
//         printf("%d ",i);                 // counting from 1 to n.
//     }
//     return 0;
// }

// #include<stdio.h>       
// int main(){                
//     for(int i=1,j=0;i<=5;i++)   
//     {
//         printf("%d%d ",i,j);
//     }
//     return 0;

// } // 10 20 30 40 50 

// #include<stdio.h>       
// int main(){       
//     int i,j=0;         
//     for(;i<=5;i++)   
//     {
//         printf("%d%d ",i,j);
//     }
//     return 0;
// }    // nothing printed.

// #include<stdio.h>       
// int main(){       
//     int i=0,j=0;         
//     for(;i<=5;i++)   
//     {
//         printf("%d%d ",i,j);
//     }
//     return 0;
// }     // 00 10 20 30 40 50 

// #include<stdio.h>       
// int main(){       
//     int i,j;         
//     for(i=0,j=0;;i++)   
//     {
//         printf("%d%d ",i,j);
//     }
//     return 0;
// }  // infinit loop 00 10 20 30 ....   1450...8537760....

// #include<stdio.h>       
// int main(){       
//     int i,j;         
//     for(i=3,j=0;i<=5,j<3;i++)   // ++ se pehele wali hoti hai termination condition esmai j<3 hai lekin ye hamesa true hogi kyuki j++ nhi ho rha hai.
//     {                           // i<=5 hoga he nhi kabhi hamesha j<3 check hoga.
//         printf("%d%d ",i,j);
//     }
//     return 0;
// }   // infinit loop 

// #include<stdio.h>       
// int main(){       
//     int i,j;         
//     for(i=8,j=0;i<=5,j<3;i++,j++)    // ab j++ ho rha hai.
//     {                           
//         printf("%d%d ",i,j);
//     }
//     return 0;
// }   // 80 91 102 

// #include<stdio.h>       
// int main(){       
//     int i,j;       
//     for(i=10,j=0;i==10;i++,j++)   // i==10 check karega i=10 hai ya nhi agar hua toh i ko 10 lega
//     {                           
//         printf("%d%d ",i,j);      
//     }
//     return 0;
// }  // 100

// #include<stdio.h>       
// int main(){       
//     int i,j;       
//     for(i=5,j=0;i<10 && j<5;i++,j++)  
//     {                           
//         printf("%d%d ",i,j);
//     }
//     return 0;
// } // 50 61 72 83 94

// #include<stdio.h>       
// int main(){       
//     int i,j;       
//     for(i=5,j=0;i<8 || j<7;i++,j++)  
//     {                           
//         printf("%d%d ",i,j);
//     }
//     return 0;
// }   // 50 61 72 83 94 105 116 

// #include<stdio.h>       
// int main(){       
//     int i,j;       
//     for(i=0,j=0;i<8,j<7;)              // infinite loop as j is always <7.
//     {                           
//         printf("%d%d ",i,j);
//     }
//     return 0;
// } // oo infinite times

// #include<stdio.h>       
// int main(){       
//     int i,j;       
//     for(i=5,j=0;i<8,j<6;)  
//     {                           
//         printf("%d%d ",i,j);
//         i++;
//     }
//     return 0;
// }  // 50 60 70 80 ....36830....94843640.....infinite loop

// #include<stdio.h>       
// int main(){       
//     int i,j;       
//     for(i=4,j=0;i<8,j<6;)  
//     {                           
//         printf("%d%d ",i,j);
//         j++;
//     }
//     return 0;
// }  // 40 41 42 43 44 45

// #include<stdio.h>
// int main(){
//     for(int i=1;i<5;)
//     {
//         printf("NAMAN ");
//     }
// } // NAMAN (INFINTE TIMES)

// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=1,j=0;i<5,j<=6;i++,j++);
//     {
//         printf("(%d,%d)",i,j);  // --> this is out of loop bcoz of ;
//     }
//     return 0;
// }  // (8,7)

// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=1,j=0;i<5,j<=6;i++);
//     {
//         printf("(%d,%d)",i,j);  // --> this is out of loop bcoz of ; , j++ nhi hoga 
//         j++;
//     }
//     return 0;
// }  // no output

// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=1,j=0;i<5,j<=6;j++);
//     {
//         printf("(%d,%d)",i,j);  // --> this is out of loop bcoz of ; , i++ nhi hoga 
//         i++;
//     }
//     return 0;
// } // (1,7)

// #include<stdio.h>
// int main(){
//     int i,j,k;
//     for(i=1,j=0,k=3;i<=5,j<=6,k>1;i++,j++,k--);
//     {
//         printf("(%d,%d,%d)",i,j,k);  // --> this is out of loop bcoz of ; k>1 hai termination condition.
//     }
//     return 0;
// }  //(3,2,1)


// #include<stdio.h>   
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)   
//     {
//         printf("%d ",19*i);                 // counting multiples of 19 from 1 to n.
//     }
// }   
// Enter the value of n: 10
// 19 38 57 76 95 114 133 152 171 190 

// #include<stdio.h>   
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(int i=1;i<=10;i++)   
//     {
//         printf("%d ",n*i);                // counting multiples of n from 1 to 10.
//     }
// Enter the value of n: 4
// 4 8 12 16 20 24 28 32 36 40 

// #include<stdio.h>   
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(int i=1;i<=(2*n)-1;i=i+2)   
//     {
//         printf("%d ",i);               // ap formation 1,3,5,7....upto nth term.
//     }
// }
// Enter the value of n: 25
// 1 3 5 7 9 11 13 15 17 19 21 23 25 27 29 31 33 35 37 39 41 43 45 47 49 --> ap upto 25 terms. 

// #include<stdio.h>   
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(int i=4;i<=(3*n)+1;i=i+3)   
//     {
//         printf("%d ",i);             // ap formation 4,7,10....upto nth term.
//     }
// }
// Enter the value of n: 25
// 4 7 10 13 16 19 22 25 28 31 34 37 40 43 46 49 52 55 58 61 64 67 70 73 76 

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)   
//     {
//         printf("%d ",(3*i)+1);
//     }
//     return 0;
// }  

// or

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int a = 4;
//     for(int i=1;i<=n;i++)   
//     {
//         printf("%d ",(3*i)+1);
//     }   a = a + 3;
//     return 0;
// }  
// Enter the value of n: 10
// 4 7 10 13 16 19 22 25 28 31 

// #include<stdio.h>       // reverse order of ap, upto positive terms.
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int a = 100;
//     for(int i=1;i<=n;i++)   
//     {
//        if (a>0)
//        {
//          printf("%d ",a);
//           a = a-3;
//        }
//     }
//     return 0;
// }
// /Enter the value of n: 35
// 100 97 94 91 88 85 82 79 76 73 70 67 64 61 58 55 52 49 46 43 40 37 34 31 28 25 22 19 16 13 10 7 4 1 

// #include<stdio.h>       // reverse order of ap, upto positive terms.another method
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int a = 100;
//     for(int i=1;a>0;i++)   
//     {
//       printf("%d ",a);
//       a = a-3;
//     }
//     return 0;
// }
// Enter the value of n: 35
// 100 97 94 91 88 85 82 79 76 73 70 67 64 61 58 55 52 49 46 43 40 37 34 31 28 25 22 19 16 13 10 7 4 1.


// #include<stdio.h>
// #include<math.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int a = 1;
//     for(int i=1;i<=n;i++)   
//     {
//         printf("%d ",a);
//         a = a*2;
//     }
//     return 0;
// }
// Enter the value of n: 6
// 1 2 4 8 16 32 


// #include<stdio.h>
// #include<math.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)   
//     {
//         printf("%d ",(int)pow(2,i-1));
//     }
//     return 0;
// }
// Enter the value of n: 6
// 1 2 4 8 16 32 

// #include<stdio.h>
// #include<math.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     double a = 100;
//     for(int i=1;i<=n;i++)   
//     {
//         printf("%.1lf ",a);
//         a = a*0.5;
//     }
//     return 0;
// }

// #include<stdio.h>             // prime number or not.
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     int a = 0;
//     for(int i=2;i<n;i++)   
//     {
//         if (n%i==0)
//         {
//            a = 1;
//            break;
//         }
//     }
//     if (n==1) printf("The given number is neither prime nor composite");
//     else if (a==0) printf("Prime number");
//     else printf("The given number is a composite number");
//     return 0;
// }

// #include<stdio.h>             
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(int i=1;i<n;i++)   
//     {
//         if (i%2!=0) printf("%d ",i);  // odd numbers upto n.
//     }
//     return 0;
// }
// Enter the value of n: 100
// 1 3 5 7 9 11 13 15 17 19 21 23 25 27 29 31 33 35 37 39 41 43 45 47 49 51 53 55 57 59 61 63 65 67 69 71 73 75 77 79 81 83 85 87 89 91 93 95 97 99 

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)   
//     {
//        if (i%2==0)
//          {
//             continue;           // skip current iteration, eske baad wale statements nhi chalenge.
//          }
//         printf("%d ",i);  // odd numbers upto n.
//     }
//     return 0;
// }
// Enter the value of n: 50
// 1 3 5 7 9 11 13 15 17 19 21 23 25 27 29 31 33 35 37 39 41 43 45 47 49 

// while loop

// #include<stdio.h>
// int main(){
//     int i = 1;
//     while (i<=10)
//     {
//         printf("%d ",i);
//         i++;
//     }
//     return 0;
// }
// 1 2 3 4 5 6 7 8 9 10 


// #include<stdio.h>
// int main(){
//     int j;
//     printf("%d ",j);         // j ko koi value nhi di h to garbage value print hogi,random value print hogi.
//     while (j<=10)            // jho j ki garbage value hogi usse while loop me check karega.
//     {
//         printf("%d ",j);
//         j++;
//     }
// }

// #include<stdio.h>
// int main(){
//     char ch = 'a';
//     while(ch){
//         printf("%c ",ch);
//         ch++;
//     }
//     return 0;
// }  // 97 se -1 tkk print hoga   / ch ki range hai -128 to 127.

// #include<stdio.h>
// int main(){
//     int i = 1;
//     while(i<=10);       
//     {
//         printf("%d ",i);
//         i++;
//     }
//     return 0;
// }
//a semicolon (;) immediately follows the while condition. This semicolon effectively 
// terminates the while loop, making it an empty loop that does nothing. i update hoga he nhi loop chlata rahega

// #include<stdio.h>
// int main(){  
//         int i = 11;  
//         while ( i == 11 ) {  
//         if ( i%2 == 0 )  
//         i = i+1;  
//         else  
//         i = i-1;  
//         i++; }                     // --> i phir se 11 ho gya while loop chlta rahega
//         printf("i = %d\n", i); 
//     return 0;
// }

// post increment and pre increment

// #include<stdio.h>
// int main(){
//     int x = 5;
//     printf("%d\n",x);    // 5
//     printf("%d\n",x++);  // 5  // x++ means post increment, use x,first print the value of x then increment the value of x.
//     printf("%d\n",x);    // 6
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x = 5;
//     printf("%d\n",x);    // 5
//     printf("%d\n",++x);  // 6  // ++x means pre increment, first increment the value of x then use x.
//     printf("%d\n",x);    // 6
//     return 0;
// }

// #include<stdio.h>
// int m(){
//     int x = 5;
//     printf("%d\n",x);    // 5
//     printf("%d\n",++x);  // 6  // ++x means pre increment, first increment the value of x then use x.
//     printf("%d\n",x);    // 6
//     return 0;
// }
// int main(){               // this also works.
//     m();                    
//     return 0;
// }
// #include<stdio.h>   
// int main(){
//     int x=4,y,z;
//     y=--x;  // pre decrement, first decrement the value of x then use x.
//     z=x--;  // post decrement, use x,first print the value of x then decrement the value of x.
//     printf("%d %d %d",x,y,z);   // 2 3 3 (x 3 hua aur 3 y mai store, ab x 3 hai toh z mai 3 store hua,kyuki post decrement hai.)
// }

// #include<stdio.h>
// int main(){
//     int x=4,y=3,z;
//     z=x-- -y;  // post decrement, first use x then decrement the value of x  .
//     printf("%d %d %d",x,y,z);   // 3 3 1 (pehele z mai x 4 hai usmai 3 minus hua aur y 3 hai toh z mai 1 store hua, ab x-- hoga.)
// }

// #include<stdio.h>
// int main(){
//     while('a'<'b')  // 'a' ka ascii value 97 h aur 'b' ka 98 h, 97<98 h toh true hoga.
//     {
//         printf("malayalam is a palindrome\n");  // infinite times print hoga.
//     }
// }

// #include<stdio.h>
// int main(){
//     int j;
//     printf("%d ",j);       
//     while (j=10)            
//     {                          // infinite loop
//         printf("%d ",j);
//         j++;
//     }
// }

// #include<stdio.h>
// int main(){
//     int x=4,y=0,z;
//     while(x>=0)
//     {
//         x--;
//         y++;
//         if(x==y)
//         continue;
//         else
//         printf("%d %d\n",x,y);
//     }
//     return 0;
// }   
// 3 1
// 1 3
// 0 4
// -1 5     

// #include<stdio.h>
// int main(){
//     int x,y=0,count=0; 
//     for(x=1;x<=5;x++){ 
//     count++; 
//     y-=2; 
//     if(y%6==0){ 
//     x+=y; 
//     y=x;
//     } 
//     }  
//     printf("%d", count);  // 11
// }

// #include<stdio.h>
// int main(){
//     int x = 4,y=0,z;
//     while(x>=0){
//         if(x==y)
//         break;
//         else
//         printf("%d %d\n",x,y);
//         x--;    
//         y++;    
//     }
//     return 0;           // 4 0
// }                       // 3 1

// do while loop  --> ek baar toh chalega hi chalega.

// #include <stdio.h>
// int main() {
//     int x = 4, y = 0, z;
//     do {
//         if (x == y)
//             break;
//         else
//             printf("%d %d\n", x, y);
//         x--;
//         y++;
//     }
//     while (x >= 0);
//     return 0; // 4 0
// }             // 3 1


// #include <stdio.h>
// int main(){
//     int i = 10;
//     do{
//         printf("hello naman!\n");        // hello naman!
//         i++;
//     }
//     while(i<10);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x = 0;
//     do 
//     while(x<5) 
//     { 
//     x++; 
//     printf("\t%d",x);      //         1       2       3       4       5
//     } 
//     while(x<1); 
//     printf("\nHello");     //  Hello
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i = 0,j=1;
//     while(i<3)
//     {
//         while(j<=3)
//         {
//         }
//     }
//     printf("%d %d",++i,++j);
//     return 0;
// }        // ander ander he loop chlta rahega updation nhi ki esliye kabhi bahar wala print hoga he nhi.