#include <stdio.h>

int factorial(int x)
{

	int result = 1;
	do{
		result *= x;
		x -= 1;
	}while( x > 1 );
	return result;
}

int main()
{
	int n = 14;
	int result = factorial(n);
	printf( "Factorial Value: %d\n" + result );

	return 0;
}
