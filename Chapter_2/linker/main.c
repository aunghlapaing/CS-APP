#include <stdio.h>

void mult_score(long, long, long *);

long mult2(long a, long b)
{
	long s = a * b;
	return s;
}

int main()
{
	long d;
	mult_score(2,3, &d);
	
	printf( "Multiplication with Linker: %ld\n", d );
	
	return 0;
}
