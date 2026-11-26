#include <stdio.h>

union type{

	long a;
	int b;
};

void test(long* x, int* z)
{
	union type *p;	
	p->b = (long) &z;
	printf( "State of a and b after adding largest int number into b: a:%d, b:%d\n", p->a, p->b );
	
	//p->a = 9223372036854775807;
	//printf( "State of and and b after adding largest long number into a: a:%ld, b:%d\n", p->a, p->b );

}


int main()
{
	long x = 9223372036854775807;
	int z = 2147483647;
	test(&x, &z);
	return 0;
}
