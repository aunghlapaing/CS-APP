#include <stdio.h>

int while_function(int a, int b)
{
	int result = 0;
	while( a > b )
	{
		result = a + b;
		a -= 1; 
	}	
	return result;

}

int main()
{
	int first = 10;
	int second = 5;
	int resulted = while_function(first, second);
	printf( "While testing: %d\n", resulted );
	return 0; 
		
}
