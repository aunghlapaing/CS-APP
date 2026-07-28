#include <stdio.h>

/*Buggy Code*/

int division(int x, int y)
{
	printf( "Division Value : %d\n", x/y );

}

int main()
{
	int x = 2;
	int y = 5;
	
	division(x, y);	

	return 0;
}
