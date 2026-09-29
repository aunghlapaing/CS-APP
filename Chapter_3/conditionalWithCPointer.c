#include <stdio.h>

void go_on_to_cond(short a, short *p)
{
	if( a == 0 )
	{
		goto a_e_p;
	}
	if( a <= *p )
	{
		goto a_le_p;
	}
	*p = a;
	
a_e_p:
	return;

a_le_p:
	return;
		
}
int main()
{
	short x = 10;
	short y = 10;
	go_on_to_cond(x, &y);
	printf("End here! \n");
	return 0;
}
