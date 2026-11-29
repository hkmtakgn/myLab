#include <stdio.h>
#include "libft.h"

int main (void)
{
    int resultAlpha = ft_isalpha (70);
    switch (resultAlpha)
    {
    case 1:
        printf ("Alfabede!\n\n");
        break;
    
    default:
        printf ("Alfabede degil!");
        break;
    }
    int resultDigit = ft_isdigit (55);
    switch (resultDigit)
    {
    case 1:
        printf ("Bu bir rakam!");
        break;
    
    default:
        printf ("Bu bir rakam degil!\n");
        break;
    }
    return (0);
}
