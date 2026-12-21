#include <stdio.h>
#include <string.h>

typedef int Array;


int linearSearch( Array *arr, int size, int searchElement )
{
	for( int i = 0; i < size; i++ )
	{
		if( searchElement == arr[i] )
		{	
			return i;
		}
	}
	return -1;
	
}

int main()
{
	int n = 5;
	Array arr[n];

	printf( "Enter Index Value: " );
	scanf( "%d %d %d %d %d", &arr[0], &arr[1], &arr[2], &arr[3], &arr[4] );  	

	int searchElement;
	printf( "Enter Search Element: " );
	scanf( "%d", &searchElement );

	int index = linearSearch(arr, n, searchElement); // share only first Index pointer reference

	if( index > -1 )
	{
		printf( "Search item found at: %d index\n", index );
	}
	else
	{
		printf( "Item not found.\n" );  
	}	

	return 0;
}
