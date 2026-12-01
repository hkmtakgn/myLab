#include "libft.h"
#include <stdio.h>

int main (void)
{
    int isalpha = ft_isalpha(3);
    int isdigit = ft_isdigit(33);
    int isalnum = ft_isalnum(99);
    int isascii = ft_isascii(7);
    printf("isalpha : %d | isdigit : %d | isalnum : %d | isascii : %d\n",isalpha,isdigit,isalnum,isascii);
    return (0);
}
