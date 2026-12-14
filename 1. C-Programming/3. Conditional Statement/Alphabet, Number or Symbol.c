#include<stdio.h>
char ch;
int main()
{
	printf("Enter any charachter: ");
	scanf("%c", &ch);
	
	if(ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z')
	{
		printf("%c is an alphabet", ch);
	}
	else if (ch >= '0' && ch <= '9')
	{
		printf("%c is a number.", ch);
	}
	else
	{
		printf("%c is a symbol", ch);
	}
}