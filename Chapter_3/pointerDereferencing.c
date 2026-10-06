#include <stdio.h>

typedef int *pointer;

void dereferencing(pointer p)
{
	*p = 40;
}

int main()
{
	int a = 10;
	dereferencing(&a); // passing the address of a
	printf("Overwriting the value of a with pointer: %d\n", a);
	return 0;

}
