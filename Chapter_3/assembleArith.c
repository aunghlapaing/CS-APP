#include <stdio.h>

long arith(long x, long y, long z)
{
	long t1 = x ^ y;
	long t2 = z * 48;
	long t3 = t1 & 0x0F0F0F0F;
	long t4 = t2 - t4;
	return t4;
}

int main()
{
	long ret = arith(10, 20, 30);
	printf("Arithematic Operations example in Assemble: %ld", ret);
	return 0;

}
