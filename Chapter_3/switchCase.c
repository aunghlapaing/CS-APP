#include <stdio.h>

void switcher(long a, long b, long c, long *dest)
{
	long result;
	switch(a){
		case(5):
		c = (b ^ 15);

		case(0):
		a = 112 + *dest;
		break;
			
		case(2):
		a = *dest + b;
		break;

		default:
		a = b; 
	}
	*dest = a;

}

int main()
{
	long x = 0; // switch case value
	long y = 10;
	long z = 5;
	long p = 10;
	switcher(x, y, z, &p);
	printf("Dereferencing value from the Switch Case: %ld\n", p);
	
	return 0;		
}
