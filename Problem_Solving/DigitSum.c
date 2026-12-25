#include <stdio.h>

typedef int Integer;

Integer digitSum( Integer num )
{
	Integer result;
	while( num != 0 )
	{	
		Integer q = num % 10; // get the last digit to sum
		result += q;
		num /= 10; // update num after moving 1 digit
	}
	return result;
}

Integer main()
{
	Integer n;
	printf( "Enter number: " );
	scanf( "%d", &n );

	Integer result = digitSum( n );
	printf( "Totol Digit Sum: %d\n", result );

	return 0;
}
