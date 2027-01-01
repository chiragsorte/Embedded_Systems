#include<reg51.h>
sbit led = P3^1;
void main()
{
	led = 1;
	while(1)
	{
		led = 0;
	}
}