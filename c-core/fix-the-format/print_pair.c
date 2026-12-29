#include <stddef.h>
#include <stdio.h>

// Print the count and the total on one line, separated by a single space.
// Small values print fine. Large ones do not.
void	print_pair(size_t count, long total)
{
	printf("%zu %ld\n", count, total);
}
