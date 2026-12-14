#inchlude<stdio.h>
int num;
int main()
{
	printf("Enter a number: ");
	scanf("%d", &num);
	
	if(num > 0)
	{
		printf("It's a positive number.", num);
	}
	else
	{
		printf("It's a negative number.");
	}
}