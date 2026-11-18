#include <stdio.h>

#define N 4

typedef int fix_matrix[N][N];

void fix_set_diag(fix_matrix A, int val)
{
	printf("Here\n");
	int *Astart = &A[0][0]; // start point martix
	int *Aend = &A[N][N]; // end point martix
	
	do{
		*Astart = val; // dereferencing val into matrix
		Astart += (N+1); // move array pointer diagonally
	} while( Astart != Aend );
	
	for(int i = 0; i < N; i++)
	{
		printf( "Diagonal Elements:%d\n", A[i][i] );
	}

	printf("End here\n");
}

int main()
{
	fix_matrix arr;
	int val = 1;
	fix_set_diag(arr, val);

	return 0;
}
