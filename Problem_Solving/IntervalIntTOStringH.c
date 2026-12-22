#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

#define S 9
typedef char *str_ptr;

void printString( int *arr_ptr, int size )
{
    //printf( "Array size: %d\n", size );
    str_ptr s[9] = {"one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    for( int i = 0; i < size; i++ )
    {
        if( arr_ptr[i] >= 1 && arr_ptr[i] <= 9 )
        {
            for( int j = 0; j < S; j++ )
            {
                if( j+1 == arr_ptr[i] )
                {
                    printf( "%s\n", s[j] );
                }
            }
        }
        else if( (arr_ptr[i] % 2) == 0 )
        {
            printf( "even\n" );
        }
        else if( (arr_ptr[i] % 2) != 0 ) 
        {
            printf( "odd\n" );
        }
    }
}

int main() 
{
    int a, b;
    scanf("%d\n%d", &a, &b);
  	// Complete the code.
    
    int size = b - a;
    int n = size + 1;
    int arr[n];
    // calculating interval with for loop
    for( int i = a; i <= b; i++ )
    {
        //printf("Value of interval: %d\n", i);
        arr[i-a] = i; 
    }
    
    printString( arr, n );
    
    return 0;
}
