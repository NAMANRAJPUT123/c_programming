// #include<stdio.h>
// int main(){
//     int num ;
//     printf("enter the integer number:");
//     scanf("%d",&num);
//     if (num<100)
//     printf("your number is smaller than 100");
//     else 
//     printf("your number is contain more than two digit");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int num ;
//     printf("enter the positive integer number:");
//     scanf("%d",&num);
//     if (num%2==0){
//     printf("your number is even");
//     }                                                 /// even or odd
//     else{ 
//     printf("your number is odd");
//     }
//     return 0;
// }

// #include<stdio.h>                               // leap year program
// int main(){
//     int year ;
//     printf("Enter the year:");
//     scanf("%d",&year);
//     if (year%4==0)
//     {
//         if (year%100==0)
//         {
//             if (year%400==0)
//             {
//                printf("the %d year entered by the user is leap year",year);
//             }
//             else
//             printf("the %d year entered by the user is not a leap year",year);
            
//         }
//         else
//         printf("the %d year entered by the user is leap year",year);
        
       
//     }
//     else
//     printf("the %d year entered by the user is not a leap year",year);
//     return 0;
// }

// take integer input and print the absolute value of that integer.

// #include<stdio.h>
// int main(){
//     int num;
//     printf("Enter the number: ");
//     scanf("%d",&num);
//     if (num<0)
//     {
//        num = num*(-1);
//        printf("Absolute value of input number is : %d",num);
//     }
//     else
//     printf("Absolute value of input number is : %d",num);
//     return 0;
// } 

// #include<stdio.h>
// int main(){
//     float cp,sp;
//     printf("Enter the cost price:");
//     scanf("%f",&cp);
//     printf("Enter the selling price:");
//     scanf("%f",&sp);
//     if (sp>cp)
//     {
//         printf("Made a profit of : %.2f",sp-cp);
//     }
//     else if (cp==sp)
//     {
//         printf("No profit and loss");
//     }
//     else
//     printf("Incurred loss of : %.2f",cp-sp);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     float len,bre;
//     printf("Enter the length of rectangle:");
//     scanf("%f",&len);
//     printf("Enter the breadth of rectangle:");
//     scanf("%f",&bre);
//     float area = len*bre;
//     float perimeter  = 2*(len+bre);
//     if (area>perimeter)
//     {
//         printf("Area of rectangle is greater than perimeter of rectangle");
//     }
//     else
//     printf("Perimeter of rectangle is greater than area of rectangle");
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int num ;
//     printf("enter the integer number:");
//     scanf("%d",&num);
//     if (num>99 && num<999)
//     {
//         printf("Entered number is three digit number");
//     }
//     else
//     printf("Entered number is not a three digit number");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int num ;
//     printf("enter the integer number:");
//     scanf("%d",&num);
//     if (num%3==0 && num%5==0)
//     {
//         printf("Entered number is divisible by 5 and 3.");
//     }
//     else
//     printf("Entered number is not a divisible by 5 and 3.");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("Enter 1st number : ");
//     scanf("%d",&a);
//     printf("Enter 2st number : ");
//     scanf("%d",&b);
//     printf("Enter 3st number : ");
//     scanf("%d",&c);
//     if (a>b)  // b is out of race
//     {
//         if (a>c)
//         {
//             printf("%d is greatest",a);
//         }
//         else  // a<c  --> b<a<c
//             printf("%d is greatest",c);
//     }
//     else  // b>a  
//         if (b>c)
//         {
//             printf("%d is greatest",b);
//         }
//         else  //c>b  -->  a<b<c
//             printf("%d is greatest",c);
//     return 0;                  
// }


// #include<stdio.h>
// int main(){
//     int num ;
//     printf("enter the integer number:");
//     scanf("%d",&num);
//     if (num%3==0 && num%5==0)
//     {
//         printf("Entered number is divisible by 5 and 3.");
//     }
//     else
//     printf("Entered number is not a divisible by 5 and 3.");
//     return 0;
// }
 
// #include<stdio.h>          // WRITE A PROGRAM TOO DEETRMINE THE YOUNGEST OF THE THREE.
// int main(){
//     int RAM,SHYAM,AJAY;
//     printf("Enter age of RAM : ");
//     scanf("%d",&RAM);
//     printf("Enter age of SHYAM : ");
//     scanf("%d",&SHYAM);
//     printf("Enter age of AJAY : ");
//     scanf("%d",&AJAY);
//     if (RAM<SHYAM)  // SHYAM is out of race
//     {
//         if (RAM<AJAY)
//         {
//             printf("RAM is youngest ",RAM);
//         }
//         else  // AJAY<RAM  --> AJAY<RAM<SHYAM 
//             printf("AJAY is youngest ",AJAY);
//     }
//     else  // SHYAM< RAM 
//         if (SHYAM<AJAY)
//         {
//             printf("SHYAM is youngest",SHYAM);
//         }
//         else  //AJAY<SHYAM  -->  AJAY<SHYAM<RAM
//             printf("AJAY is youngest",AJAY);
//     return 0;                  
// }

// #include<stdio.h>
// int main(){
//     int num ;
//     printf("enter the integer number:");
//     scanf("%d",&num);
//     if (num%3==0 && num%5==0)
//     {
//         printf("Entered number is divisible by 5 and 3.");
//     }
//     else
//     printf("Entered number is not a divisible by 5 and 3.");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     float per;
//     printf("Enter percentage of student : ");
//     scanf("%f",&per);
//     if (per<=100 && per>90)
//     {
//         printf("EXCELLENT PERFORMANCE");
//     }
//     else if(per<=90 && per>80)
//     {
//         printf("VERY GOOD");
//     }
//     else if(per<=80 && per>70)
//     {
//         printf("GOOD");
//     }
//     else if(per<=70 && per>60)
//     {
//         printf("CAN DO BETTER");
//     }
//     else if(per<=60 && per>50)
//     {
//         printf("AVERAGE");
//     }
//     else if(per<=50 && per>=40)
//     {
//         printf("BELOW AVERAGE");
//     }
//     else if(per<40)
//     {
//         printf("FAIL");
//     }
//     return 0;    
// }

// #include<stdio.h>
// int main(){
//     double x1,y1,x2,y2,x3,y3;
//     printf("ENTER VALUE OF X1 : ");
//     scanf("%lf",&x1);
//     printf("ENTER VALUE OF Y2 : ");
//     scanf("%lf",&y1);
//     printf("ENTER VALUE OF X2 : ");
//     scanf("%lf",&x2);
//     printf("ENTER VALUE OF Y2 : ");
//     scanf("%lf",&y2);
//     printf("ENTER VALUE OF X3 : ");
//     scanf("%lf",&x3);
//     printf("ENTER VALUE OF Y3 : ");
//     scanf("%lf",&y3);
//     double m1 = (y2-y1)/(x2-x1);
//     double m2 = (y3-y2)/(x3-x2);
//     if (m1==m2)
//     {
//         printf("ALL POINTS ARE ON SAME LINE.");
//     }
//     else
//     printf("ALL POINTS ARE NOT ON SAME LINE.");
//     return 0;
// }


// #include<stdio.h>         // GIVEN POINT(X1,Y1) WRITE A PROGRAM TO FIND OUT IF IT LIES ON THE X-AXIS,YAXIS OR ORIGIN.
// int main(){
//     double x1,y1;
//     printf("ENTER VALUE OF X1 : ");
//     scanf("%lf",&x1);
//     printf("ENTER VALUE OF Y2 : ");
//     scanf("%lf",&y1);
//     if (x1!=0 && y1==0)
//     {
//         printf("POINT LIES ON X AXIS.");
//     }
//     else if (x1==0 && y1!=0) 
//     {
//         printf("POINT LIES ON Y AXIS.");
//     }
//     else if (x1!=0 && y1!=0)
//     {
//         printf("POINT LIES ON STRAIGTH LINE.");
//     }
//     else
//     printf("POINT LIES ON  ORIGIN.");
//     return 0;
// }


//TERNARY OPERATOR         mostly use in if and else conditions,or it become messy.
// #include<stdio.h>
// int main(){
//     int n;
//     printf("ENTER A NUMBER : ");
//     scanf("%d",&n);
//     // ternary operator
//     // condition ? dosomething if TRUE : dosomething if FALSE;
//     n%2==0 ? printf("EVEN NUMBER") : printf("ODD NUMBER");
//     return 0; 
// }

// #include<stdio.h>  // print largest among three.
// int main(){
//        int a,b,c;
//        printf("Entered the number : ");
//        scanf("%d",&a);
//        printf("Entered the number : ");
//        scanf("%d",&b);
//        printf("Entered the number : ");
//        scanf("%d",&c);
//        (a>b && a>c)? printf("%d ia the largest",a):(b>c?printf("b is the largest number"):printf("c is the largest number."));
//        return 0;
// }

// #include<stdio.h>
// int main(){
//        int a,b,c;
//        printf("Entered the number : ");
//        scanf("%d",&a);
//        printf("Entered the number : ");
//        scanf("%d",&b);
//        printf("Entered the number : ");
//        scanf("%d",&c);
//        ((a>b && a<c) || a>c && a<b)?printf("a is the secong largest"):((b>a && b<c || b>c && b<a)?printf("b is the secong largest"):printf("c is the second largest"));
//        return 0;
// }

//dimagdaar questions.

// #include<stdio.h>
// int main(){
//     int x=10,y=20;
//     if (x==y);
//        printf("%d , %d",x,y);           // 10 , 20  ye print esliye hua kyuki if ke baadh ; lga diya if ka block wahi khatam ho gya.
//     return 0;       
// }

// #include<stdio.h>
// int main(){
//     int x=3,y=5;
//     if (x==3)
//        printf("%d\n",x);            // 3
//     else;                                       // else mai bhi ; lga diya else ka block yhi khatam.
//         printf("%d",y)     ;        // 5   
//     return 0;       
// }

// #include<stdio.h>
// int main(){
//     int x =3;
//     float y =3.0;
//     if (x==y)
//       printf("x and y are equal.");              //x and y are equal.
//     else
//       printf("x and y are not equal.");
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x=3,y,z;
//     y=x=10;
//     z=x<10;                                  // boolean True=1 ,False=0
//     printf("x=%d , y=%d , z=%d ",x,y,z);     // x=10 , y=10 , z=0 
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x = 3;
//     printf("%d",x=10);                     // 10
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x = 3;
//     printf("%d",x==10);                     // 0     --> 3 not equal to 10 so false toh 0.
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x = 3;
//     printf("%d",x<10);                     // 1
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int k = 35;
//     printf("%d , %d , %d",k==35,k=50,k>40);                     // 1 , 50 , 1        k baadh mai 50 hogya.
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int k = 35;
//     printf("%d , %d , %d ",k==35,k=50,k>40);                     // 1 , 50 , 0
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int i = 65;
//     char j = 'A';
//     if (i==j)
//     printf("c is wow");                    // c is wow
//     else
//     printf("c is headache");
//     return 0;
// }

// the real thing

// #include<stdio.h>
// int main(){
//     int a;   
//     char ch ='a'; 
//     if(3+2%5)                       // if ke andher true or false hona chahiye.
//        printf("this works\n");         // this works
//     if(-5)
//        printf("this works\n");         // this works
//     if(a=10)
//        printf("this works\n");         // this works
//     if(ch='g')                                         // ab ch = 'g' hogya.
//        printf("this works\n");         // this works
//     if(ch=='k')
//        printf("this works\n");
//     if(0)
//        printf("this works\n");       
//     if('a')   // eski ascii value lelega.
//        printf("hello");                 // hello
//     return 0;
// }

// write a program to find if a character entered by user is uppercase or not.
// #include<stdio.h>
// int main(){
//     char ch;
//     printf("enter character : ");
//     scanf("%c",&ch);                      // enter character : N
//     if (ch>='A' && ch<='Z')
//     printf("UPPERCASE.");                // UPPERCASE.
//     else if (ch>='a' && ch<='z')
//     printf("lowercase.");
//     else 
//     printf("not a english letter.");
//     return 0;
// }     

// CONDITIONAL OPERATORS
// switch


// switch(number/characters){
//     case c1://do something
//             break;
//     case c2 : //do something
//             break;
//     default://do something                
// }

// #include<stdio.h>
// int main(){
//     int day;   //1-mon; 2-tues; 3-wed
//     printf("enter day(1-7) : ");
//     scanf("%d",&day);                          // enter day(1-7) : 4
//     switch (day)            // --> only integer values is allowed , switch(1 + 2*3/4) in this case it takes int parrt of float.
//     {
//     case 1: printf("monday\n");           // case order doesn't matter , default order can also change.
//             break;
//     case 2: printf("tuesday\n");
//             break;   
//     case 3: printf("wednesday\n");
//             break;
//     case 4: printf("thursday\n");                     // thursday
//             break; 
//     case 5: printf("friday\n");
//             break;
//     case 6: printf("saturday\n");
//             break;
//     case 7: printf("sunday\n");
//             break;                         
//     default: printf("not a valid day\n");
//     }
// }

// #include<stdio.h>
// int main(){
//     char day;   //m-mon; t-tues; w-wed
//     printf("enter day(1-7) : ");
//     scanf("%c",&day);                                // enter day(1-7) : S
//     switch (day)
//     {
//     case 'm'  : printf("monday\n");
//                 break;
//     case 't'  : printf("tuesday\n");
//                 break;    
//     case 'w'  : printf("wednesday\n");
//                 break;
//     case 'T' : printf("thursday\n");      
//                 break;
//     case 'F' : printf("friday\n");
//                 break;
//     case 's': printf("saturday\n");
//                 break;
//     case 'S' : printf("sunday\n");                          // sunday
//                 break;                         
//     default: printf("not a valid day\n");
//     }
// }

// #include<stdio.h>
// int main(){
//     char ch;
//     printf("Enter ch : ");
//     scanf("%c",&ch);
//     switch (ch)
//     {
//     case 'a':
//     case 'e':                             // next pe jata rahega.
//     case 'i':
//     case 'o':
//     case 'u':printf("vowel.");            // Enter ch : i
//         break;                            // vowel
//     default: printf("Not vowel.");
//         break;
//     }
// }

// #include<stdio.h>
// int main(){
//         int a = 6;
//         switch(a){         
//          default:         
//           printf("D");         
//          case 1:         
//           printf("A");                
//          case 2:         
//           printf("B");               
//          case 5:         
//           printf("C");  // DABC
//         }
// }

// #include<stdio.h>
// int main(){
//         int a = 2;
//         switch(a){         
//          default:        
//           printf("D ");         
//          case 1:         
//           printf("A ");                
//          case 2:         
//           printf("B ");               
//          case 5:         
//           printf("C ");  // BC
//         }
// }

// #include<stdio.h>
// int main(){
//         int a = 3,b = 4; 
//         switch(b*2-a){         
//          default:         
//           printf("Hello default");         
//          case 1||2:                   // 1 || 2 results in 1, which is a constant expression (known at compile-time). Hence, it is allowed.
//           printf("\nHello 1");         
//           break;         
//          case a||b:            // ye error dega kyuki a and b runtime variable hai The result of a || b will depend on the runtime values of a and b, 
//           printf("\nHello 2"); //not on a constant.Since a and b are variables, a || b is not a constant expression and cannot be evaluated at compile-time.
//           break;         
//          case 5:         
//           printf("\nHello 5");  // Hello 5
//           return 0;
//          }
// }

// #include<stdio.h>
// int main(){
//     int c;  
//     scanf("%d",&c);   // 2
//     switch(c) {  
//     case 2-1: printf("One\n");  
//     case 1+1: printf("Two\n");        // Two
//     default: printf("Default\n");     // Default
//     }
// }

// #include<stdio.h>
// int main(){
//    int ch=1; 
//    switch(ch)   
//    { 
//    case 0;         // ; should be : so error dega
//    printf("club\n"); 
//    case 1; 
//    printf("diamond\n");
//    return 0;
// }
// }

// #include<stdio.h>
// int main(){
//     int a = 2;
//     switch (a) {
//         case 1:
//             printf("A\n");
//         case 2:
//             printf("B\n");
//         case 3:
//             printf("C\n");
//         default:
//             printf("D\n");  // B C D
//     }
//     return 0;
// }

// CALCULATOR USING SWITCH CASE.
// #include<stdio.h>
// int main(){
//     char operator;   
//     int a,b;
//     printf("Enter operator : ");
//     scanf("%c",&operator); 
//     printf("Enter values of a and b : ");
//     scanf("%d %d",&a,&b);                              
//     switch (operator)
//     {
//     case '+'  : printf("The sum of %d and %d is : %d\n",a,b,a+b);
//                 break;
//     case '-'  : printf("The difference of %d and %d is : %d\n",a,b,a-b);
//                 break;    
//     case '*'  : printf("The multiplication of %d and %d is : %d\n",a,b,a*b);
//                 break;
//     case '/' :  if(b==0)
//                 {
//                     printf("Division by zero , enter valid value of b.");
//                 }
//                 else{
//                     float div = (float)a/b;
//                     printf("The division of %d and %d is : %.2f\n",a,b,div);
//                 }     
//                 break;
//     case '%' : if(b==0)
//                 {
//                     printf("Division by zero , enter valid value of b.");
//                 }
//                 else{
//                     printf("The remainder of %d and %d is : %d\n",a,b,a%b);
//                 } 
//                 break;                        
//     default: printf("Enter valid operator\n");
//     }
// }


// #include<stdio.h>
// int main(){
//     int a = 3 ,b =4 ;
//     switch(b*2-a){
//         default:
//                printf("hello dafault");
//         case 1 || 2:
//                printf("\nhello 1");
//                break;
//         case a || b:
//                printf("\nhello 2");
//                break;
//         case 5:
//                printf("\nhello 5");
//     }
//     return 0;
// }
