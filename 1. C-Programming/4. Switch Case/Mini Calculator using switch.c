#include<stdio.h>
int num1, num2, add, sub, div, mul, mod, choice;
int main()
{
	printf("\n----------Simple Calculator----------\n\n");
	
	printf("Enter First Number: ");
	scanf("%d", &num1);
	
	printf("Enter Second Number: ");
	scanf("%d", &num2);
	
	printf("\n----------Choose Your Operation----------\n\n");
	printf("1. Addition\n");
	printf("2. Subtraction\n");
	printf("3. Multiplication\n");
	printf("4. Division\n");
	printf("5. Modulus\n");
	
	printf("Enter your choice: ");
	scanf("%d", &choice);
	
	add = num1 + num2;
	sub = num1 - num2;
	div = num1 / num2;
	mul = num1 * num2;
	mod = num1 % num2;
	
	switch(choice)
	{
		case 1: printf("Addition = %d", add);
				break;
				
		case 2: printf("Subtraction = %d", sub);
				break;
				
		case 3: printf("Multiplication = %d", mul);
				break;
				
		case 4: printf("Division = %d", div);
				break;
				
		case 5: printf("Modulus = %d", mod);
				break;
				
		default: printf("Enter valid input!");
	}

}