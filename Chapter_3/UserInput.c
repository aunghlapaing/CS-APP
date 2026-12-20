#include <stdio.h>
#include <string.h>

void clear_std(void)
{
	int c = getchar();
	
	while( c != '\n' && c != EOF )
	{
		c = getchar();
	}

}

void print_funct( int age, char firstName[], int elements_size )
{

	// testing array output without loop
	printf( "First Name without loop: %x\n", firstName );
	
	printf( "First Name: " );
	for( int i = 0; i < elements_size; i++ )
	{
		printf( "%c", firstName[i] );
	}

	printf( "Age: %d\n", age);
}

int main()
{
	int age;
	char firstName[20]; // char array declaration

	printf( "Enter age: \n" );
	scanf( "%d", &age ); // scanf use pointer reference for user input
	
	clear_std();

	printf( "Enter first name: \n" );
	fgets( firstName, sizeof(firstName), stdin );
	
	// calculation total elements or index of the array
	int elements_size = sizeof(firstName) / sizeof(firstName[0]); // total_bytes/first_byte = element size
	
	print_funct(age, firstName, elements_size);

	return 0;
}
