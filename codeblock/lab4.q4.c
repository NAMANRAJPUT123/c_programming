/*#include <stdio.h>
int main() {
    int num,a;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("1 for number is power of 2 , 0 for not power of 2.\n");
    printf("%d",a = (num != 0 && (num & (num - 1)) == 0));
    return 0;
}*/

/*#include<stdio.h>
int main(){
    int num,num1;
    printf("Input number : ");
    scanf("%d",&num);
    num1 = (num & 1) ==0;
    printf("1 for even and 0 for odd.\n");
    printf("%d",num1);
}*/


/*#include <stdio.h>
int main() {
    char ch;
    printf("Enter a lowercase character: ");
    scanf("%c", &ch);
    ch = ch^32;
    printf("Uppercase character: %c\n", ch);
    return 0;
}*/

/*#include <stdio.h>

int main() {
    int num;
    printf("Input number : ");
    scanf("%d",&num);
    int absValue = (num < 0) * (-num) + (num >= 0) * num;
    printf("The absolute value of %d is %d\n", num, absValue);
    return 0;
}*/


/*#include <stdio.h>

int main() {
    int a, b, max;

    // Input the two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Use bitwise operations to find the greater number
    max = a ^ ((a ^ b) & -(a < b));

    // Output the greater number
    printf("The greater number is: %d\n", max);

    return 0;
}*/



























