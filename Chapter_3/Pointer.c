#include <stdio.h>

// pointer declaration
typedef int *pointer;

void print_funct( pointer new_ptr )
{
	printf( "Pointer Reference: %x\n", new_ptr);

	printf( "Pointer Reference Reference : %x\n", &new_ptr );
	
	printf( "Pointer Value: %d\n", *new_ptr );
}

int main()
{
	int a = 10;

	pointer ptr = &a;

	print_funct( ptr ); // pass the pointer reference(hold virtual address) to print_funct 

	return 0;
}
