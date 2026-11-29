#include "libft.h"
#include <stdio.h>

int main (void)
{
    int result = ft_isalpha (67);
    if (result)
    {
        printf ("\n\n\nAlfabede!\n\n\n");
    }
    else
    {
        printf ("\n\n\nAlfabede degil!\n\n\n");
    }
    int digitRes = ft_isdigit (5);
    if (digitRes)
    {
        printf ("\n\n\nBu bir rakam!\n\n\n");
    }
    else
    {
        printf ("\n\n\nBu bir rakam degil!\n\n\n");
    }

    return (0);
}
