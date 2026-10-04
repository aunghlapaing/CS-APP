#include <stdio.h>

long factorial(long x)
{

	long result = 1;
	do{
		result *= x;
		x = x - 1;
	}while( x > 1 );
	return result;
}

int main()
{
	long n = 14;
	long result = factorial(n);
	printf( "Factorial Value: %ld\n", result );

	return 0;
}
