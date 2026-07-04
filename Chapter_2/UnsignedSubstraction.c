#include <stdio.h>

int unsigned_sub(unsigned x, unsigned y)
{
	unsigned sub = x - y;
	
	printf( "Unsigned Sub : %u\n", sub );

}

int main()
{
	unsigned x = 3;
	unsigned y = 9;

	unsigned_sub(x, y);
	return 0;
}
