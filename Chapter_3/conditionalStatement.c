#include <stdio.h>

char* conditionalStatement(short a, short *p)
{
	if(a && *p < a)
	{
		*p = a;
		return "a is greater";
	}
	else
	{
		return "a is smaller";
	}
}

int main()
{	
	short x = 10;
	short y = 20;
	const char *result = conditionalStatement(x, &y);
	printf("end of the statement: %s\n", result);
	return 0;
}
