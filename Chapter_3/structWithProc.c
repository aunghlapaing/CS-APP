#include <stdio.h>
#include <string.h>

typedef struct{
	int age;
	char firstName[50];
} person;

void std_clean(void)
{
	int c = getchar();
	while( c != '\n' && c != EOF )
	{
		c = getchar();
	}
}

void input_func( person *student )
{
	printf("Enter Age: \n");
	scanf( "%d", &student->age );
	
	//printf( "Age: %d\n", student->age );
	
	std_clean();
	
	printf( "Enter First Name: \n" );
	fgets(student->firstName, sizeof(student->firstName), stdin);
}

void print_func( person *s, int arr_size )
{
	printf( "Age: %d\n", s->age ); // -> is same as (*student).age and dot age mean using for its reference.
	
	//printf( "Size of first Name char array in person struct: %d\n", arr_size );

	printf("First Name : ");

	for( int i = 0; i < arr_size; i++ )
	{
		printf( "%c", s->firstName[i] );
	}
}

int main()
{
	person s = {0};
	person *student = &s;

	int arr_size = sizeof(student->firstName) / sizeof(student->firstName[0]);
	input_func( student );

	person *ptr = &s;
	print_func( ptr, arr_size );

	return 0;
}
