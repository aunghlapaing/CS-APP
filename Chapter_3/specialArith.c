#include <stdio.h>
#include <inttypes.h>

typedef unsigned __int128 uint128_t;

void imul_one(uint128_t *dest, uint64_t x, uint64_t y)
{
	*dest = (uint128_t) x * y;

}

int main()
{
	return 0;
}
