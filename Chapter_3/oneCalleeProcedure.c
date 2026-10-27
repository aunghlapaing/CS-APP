#include <stdio.h>

void callee(long a, long b)
{
	int result = 0;
	if( a < b )
	{
		result = a + b;
	}
	else
	{
		result = a - b;
	}

	printf( "callee's result: %ld\n", result );
}

int main()
{
	// normal local variables within the range of arguments ( n < 7 )
	long x1 = 10;
	long x2 = 20;
	callee(x1, x2); // call to callee with only 2 args
	// gonna use the stack but not use the stack frame to store local variables and for extra args
	return 0;

}
