#include<stdio.h>
int num1, num2, add, sub, div, mul, mod;
int main()
{
	printf("Enter First Number: ");
	scanf("%d", &num1);
	
	printf("Enter Second Number: ");
	scanf("%d", &num2);
	
	add = num1 + num2;
	sub = num1 - num2;
	div = num1 / num2;
	mul = num1 * num2;
	mod = num1 % num2;
	
	printf("Addition of two number is %d\n", add);
	printf("Subtraction of two number is %d\n", sub);
	printf("Division of two number is %d\n", div);
	printf("Multiplication of two number is %d\n", mul);
	printf("Modulus of two number is %d\n", mod);


}