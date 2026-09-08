#include <stdio.h>

void imul_one_div(long *a, long *b, long x, long y)
{
	long c = x/y;
	long d = x%y;
	*a = c;
	*b = d;

}

int main()
{
	return 0;
}
