#include <stdio.h>

int secondMethod(int x, int y)
{
	int b = x + y;
	return b;
}

int firstMethod(int x, int y)
{
	int a = secondMethod(x, y);
	return a;
}

int main()
{
	int first = 10;
	int second = 10;
	int result = firstMethod(first, second);
	printf("Method call: Testing for conditional Jum instruction: %d\n", result);
	return 0;
}
