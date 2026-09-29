#include <stdio.h>

void unsigned_div(unsigned long x, unsigned long y, unsigned long *qp, unsigned long *rp)
{
	unsigned long q = x/y;
	unsigned long r = x%y;
	*qp = q;
	*rp = r;

}
int main()
{
	return 0;
}
