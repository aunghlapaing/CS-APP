#include <stdio.h>

short arith(short x, short y, short z)
{
	short p1 = y | z;
	short p2 = p1/512;
	short p3 = ~p2;
	short p4 = p3 - y;
	return p4;

}

int main()
{
	short ret = arith(10, 20, 600);
	printf("problem 3.10 Arithmetic in Assemble: %hd\n", ret);
	return 0;
}
