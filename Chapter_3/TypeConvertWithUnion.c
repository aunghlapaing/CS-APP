#include <stdio.h>


typedef union{
	int a;
	double b;

} u;


// leave callee as void procedure to apply pointer usage of C to overwrite on caller
void convert( u *u_ptr, double *p )
{
	printf( "Before overwrite union a vale: %d\n", u_ptr->a );
	u_ptr->b = *p;
	
	printf( "Size of Union: %zu bytes\n", sizeof(u_ptr) );

}

int main()
{

	u test = {0};
	u *up = &test;
	up->a = 12;

	double num = 12.20; 
	convert(up, &num); // pass pointer reference of union up

	// Both a and b share same location
	printf( "b inside union: %x\n", &up->b );
	printf( "a inside unoin: %x\n", &up->a );
	
	// int a = 12 value inside the union will change into random decimal number
	printf( "After converted a vlaue: %d\n", up->a ); // up->a is pointer reference value
	
	

	return 0;
}
