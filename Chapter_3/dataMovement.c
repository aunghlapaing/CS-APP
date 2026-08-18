#include <stdio.h>

long data_movement( long *x, long c )
{
	long b = *x;
	*x = c;
	return b;

}

int main()
{
	long temp = 90;
	long a = data_movement(&temp, 10);
	printf("Data Movement: %ld\n", a);	

	return 0;

}
