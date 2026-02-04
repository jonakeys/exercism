#include "hamming.h"

int compute(const char *lhs, const char *rhs)
{
	int nl = 0, nr = 0;
	int distance = 0;
	const char* lstart = lhs;
	const char* rstart = rhs;
	
	while (*lhs++)
		nl++;
	while (*rhs++)
		nr++;
	
	if (nl != nr)
		return -1;
	
	for (int i=0; i<nl; ++i)
	{
		if (lstart[i] != rstart[i])
			distance++;
	}
	
	return distance;
}
