#include <stdio.h>

struct s_type {
	int a;
	int b;
	int x[2];
} s = {0, 0, 0, 0};


int main()
{		
	struct s_type *p = &s;

	p->a = 10;
	p->b = 20;
	p->x[0] = 30;
	p->x[1] = 40;

	printf( "Testing behaviour of structure: %d\n", p->x[1] );
	return 0;
}
