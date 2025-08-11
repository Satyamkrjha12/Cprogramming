#include<stdio.h>
int main(){
    int num1,num2,num3,sum;
    printf("Enter the first number: ");
    scanf("%d",& num1);
    printf("Enter the second Number: ");
    scanf("%d",& num2);
    printf("Enter the third number: ");
    scanf("%d",& num3);
    sum = num1 + num2 + num3;
    printf("the sum of %d , %d and %d is %d" , num1 ,num2,num3,sum);
    return 0;
}