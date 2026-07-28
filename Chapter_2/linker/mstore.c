#include <stdio.h>

void multi_score(long, long, long *);

int main()
{
	long d;
	multi_score(2, 3, &d);

	printf( "Multi Score 2 * 3 = %ld\n", d );

	return 0;
}

long mult2(long a, long b)
{
	long s = a * b;
	return s;
}
