#include <stdio.h>
#include <stdlib.h> // malloc import

int main()
{
	int total_users;
	printf("Enter Users Total: ");
	scanf("%d", &total_users);

	int *users = (int *) malloc( total_users * sizeof(int) );
	
	printf( "Size of an array for total users using malloc : %d \n", total_users );
}
