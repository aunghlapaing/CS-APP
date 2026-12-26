#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int n;
    scanf( "%d", &n );
    
    int *arr = (int *)malloc(n * sizeof( int )); // array dynamic allocation
    
    int result = 0; // if we leave like result without store any value, it is just reference
    for( int i = 0; i < n; i++ )
    {
        scanf( "%d", &arr[i] );
        result += arr[i];
        //printf( "Result : %d\n", result );
            
    }
    
    printf("%d\n", result);
    
    free(arr); // clear from heap

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
