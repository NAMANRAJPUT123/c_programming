/*#include <stdio.h>

int main() {
    float amount;
    int rupees, paise;
    int num_100, num_50, num_10, num_5, num_2, num_50p;

    printf("Enter the amount in rupees: ");
    scanf("%f", &amount);
    rupees = (int)amount;
    paise = (int)((amount - rupees) * 100);
    num_100 = rupees / 100;
    rupees = rupees % 100;
    num_50 = rupees / 50;
    rupees = rupees % 50;
    num_10 = rupees / 10;
    rupees = rupees % 10;
    num_5 = rupees / 5;
    rupees = rupees % 5;
    num_2 = rupees / 2;
    rupees = rupees % 2;
    num_50p = (rupees * 2) + (paise / 50);
    paise = paise % 50;
    printf("Number of 100 rupee notes: %d\n", num_100);
    printf("Number of 50 rupee notes: %d\n", num_50);
    printf("Number of 10 rupee coins: %d\n", num_10);
    printf("Number of 5 rupee coins: %d\n", num_5);
    printf("Number of 2 rupee coins: %d\n", num_2);
    printf("Number of 50 paise coins: %d\n", num_50p);

    return 0;
}*/


/*#include<stdio.h>
int main(){
    int number,sum,digit1,digit2,digit3,digit4,digit5;
    printf("Enter the number : ");
    scanf("%5d",&number);
    printf("%d\n",number);
    digit1 = number%10;
    number = number/10;
    digit2 = number%10;
    number = number/10;
    digit3 = number%10;
    number = number/10;
    digit4 = number%10;
    number = number/10;
    digit5 = number;
    sum = digit1+digit2+digit3+digit4+digit5;
    printf("The sum of digits is %d",sum);
    return 0;
}*/


/*#include<stdio.h>
int main(){
    float num;
    int a,b;
    printf("Enter the number : ");
    scanf("%f",&num);
    int c = num;
    b = c%10;
    c = c/10;
    a = c%10;
    printf("%d\n%d",a,b);
    return 0;
}*/


/*#include<stdio.h>
int main(){
    float num;
    int a,b,d;
    printf("Enter the number : ");
    scanf("%f",&num);
    d = num*100;
    int c = d;
    b = c%10;
    c = c/10;
    a = c%10;
    printf("%d\n%d",a,b);
    return 0;

}*/

/*#include<stdio.h>
int main(){
    printf("sizo of int in byte: %d\n",sizeof(int));
    printf("sizo of float in byte: %d\n",sizeof(float));
    printf("sizo of char in byte: %d\n",sizeof(char));
    printf("sizo of double in byte: %d",sizeof(double));
}*/


/*#include<stdio.h>
int main(){
    float s,u,a,t;
    printf("Intialvelocity : ");
    scanf("%f",&u);
    printf("Acceleration : ");
    scanf("%f",&a);
    printf("Time : ");
    scanf("%f",&t);
    s = u*t + a*pow(t,2)*(float)1/2;
    printf("Displacement is : %.2f",s);
    return 0;
}*/

/*#include<stdio.h>
#include<math.h>
int main(){
    float f,l,c,r,a,d,e,g;
    printf("Enter l : ");
    scanf("%f",&l);
    printf("Enter c : ");
    scanf("%f",&c);
    printf("Enter r : ");
    scanf("%f",&r);
    printf("Enter a : ");
    scanf("%f",&a);
    d = 1/(l*c);
    e = (pow(r,2))/a*(pow(c,2));
    g = d-e;
    f = pow(g,0.5);
    printf("%f",f);
    return 0;
}*/

// #include<stdio.h>
// #include<math.h>
// int main(){
//     float d,s,c,r,h,eoq,a,tbq;
//     printf("Enter d : ");
//     scanf("%f",&d);
//     printf("Enter s : ");
//     scanf("%f",&s);
//     printf("Enter c : ");
//     scanf("%f",&c);
//     printf("Enter r : ");
//     scanf("%f",&r);
//     printf("Enter h : ");
//     scanf("%f",&h);
//     a=2*d*r*s*c/h*c;
//     eoq = pow(a,0.5);
//     tbq=1/pow(eoq,0.5);
//     printf("%f",tbq);
//     return 0;
// }






























































