#include <unistd.h>

void print_digits(void)
{
    int i = 0;
    char digit;

    while (i < 10)
    {
        digit = i + 48;
        write(1, &digit, 1);
        i++;
    }
    return ;
}
