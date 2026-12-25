#include <stdio.h>

void calculateMax( int a, int b )
{
	int and = 0;
	int or = 0;
	int xor = 0;

	for( int i = 1; i < a; i++ )
	{
 		for( int j = i+1; j <= a; j++ )
		{	
			if( and < (i&j) && b > (i&j) )
			{
				and = i & j;
			}
			if( or < (i|j) && b > (i|j) )
			{
				or = i | j;
			}	
			if( xor < (i^j) && b > (i^j) )
			{
				xor = i ^ j;
			}
		}
	} 
	printf( "%d\n", and );
	printf( "%d\n", or );
	printf( "%d\n", xor );
}

int main()
{
	int n; // for set
	int k; // for comparison
	printf( "Enter a number and Comparison Value: " );
	scanf( "%d %d", &n, &k );
	
	calculateMax( n, k );
	
	return 0;
}
