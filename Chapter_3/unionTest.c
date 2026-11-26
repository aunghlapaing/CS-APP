#include <stdio.h>

union type{

	long a;
	int b;
};

void test(union type *p, long x, int z)
{	
	p->b = (long) z;
	printf( "State of a and b after adding largest int number into b: a:%d, b:%d\n", p->a, p->b );
	
	p->a = 9223372036854775807;
	printf( "State of and and b after adding largest long number into a: a:%ld, b:%d\n", p->a, p->b );

}


int main()
{
	long x = 9223372036854775807;
	int z = 2147483647;

	union type u = {0}; // allocate on memory 0 byte, data gonna add from test procedure
	union type *p = &u; // dereferencing to union type u;
	test(p, x, z);
	return 0;
}
