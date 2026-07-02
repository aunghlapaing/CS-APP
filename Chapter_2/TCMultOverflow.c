#include <stdio.h>
#include <stdint.h>

int tcmult_ok(int x, int y)
{
	int64_t p = (int64_t) x * y;
	return p == (int) p;
}

int main()
{
	int x = -2147483648;
	int y = 1;
	
	printf( "Is TC Mult Overflow : %d\n", tcmult_ok(x, y) );
	return 0;
}
