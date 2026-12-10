#include <stdio.h>

#define N 5

typedef int int_arr[N];

int middleIndexValue(int *ptr)
{
	// find middle index
	int middleIndex = N/2;
	
	return ptr[middleIndex];

}

int main()
{
	int_arr A; // initilize array from typedef

	// input using for reference of index of the array
	for( int i = 0; i < N; i++ )
	{
		A[i] = i+1;
	}

	int result = middleIndexValue( &A[0] ); 
	// pass A reference or we can pass with first index reference &A[0] and compiler knows how many it has to takes. 
	// if not, we need to change the type of accessing pointer from callee into int (*ptr)[size], because compuiler does not know what is &A and got an error.						

	printf("Middle Index value: %d\n", result);
	
	return 0;
}
