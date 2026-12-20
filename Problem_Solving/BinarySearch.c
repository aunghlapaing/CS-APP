#include <stdio.h>
#include <string.h>

#define N 3

typedef int array[N];

int getMiddleIndex( int startIndex, int endIndex ); // blue print to know complier what is getMiddleIndex method

int binarySearch( array (*ptr), int find )
{
	int startIndex = 0;
	int endIndex = N - 1;	

	while( startIndex <= endIndex )
	{	
		int middleIndex = getMiddleIndex(startIndex, endIndex);
		
		if( find == (*ptr)[middleIndex] )
		{
			return middleIndex; 		
		}
		else if( (*ptr)[middleIndex] > find ) // go left 
		{
			endIndex = middleIndex - 1; // reduce 1 to middleIndex
		}
		else if( (*ptr)[middleIndex] < find  ) // got right
		{	
			startIndex = middleIndex + 1; // increase 1 to middleIndex
		}
	}
	return -1;

}

int getMiddleIndex( int startIndex, int endIndex )
{
	int middleIndex = startIndex + (endIndex - startIndex) / 2;
	
	// sharing as pointer reference so, callee can be overwrritten but in this case, called by itself do not need to overwrite.
	return middleIndex;

}

int main()
{
	array arr = {0, 0, 0};
	// array input with format specifier rather than loopy
	printf( "Enter Input: " );
	scanf( "%d %d %d", &arr[0], &arr[1], &arr[2] );
	
	array *p = &arr;
	
	// search value input
	int value;
	printf( "Enter value to search: \n" );
	scanf( "%d", &value );	

	int result = binarySearch( p, value );

	if( result > -1 )
	{
		printf( "Found Search Value at index: %d \n", result );
	}
	else
	{	
		printf( "Search value not found.\n" );	
	}
	
	return 0;
}
