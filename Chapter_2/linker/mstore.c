long mult2(long, long);

void mult_score(long a, long b, long * dest)
{
	long t = mult2(a, b);
	*dest = t;
}
