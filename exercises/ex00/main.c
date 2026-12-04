#include "libft.h"
#include <stdio.h>

int main (void)
{
    int isalpha = ft_isalpha(3);
    int isdigit = ft_isdigit(33);
    int isalnum = ft_isalnum(99);
    int isascii = ft_isascii(7);
    printf("isalpha : %d | isdigit : %d | isalnum : %d | isascii : %d\n",isalpha,isdigit,isalnum,isascii);

    t_list dugum1;
    t_list *gezgin;
    gezgin = &dugum1;
    gezgin -> content = "Merhaba ";
    t_list dugum2;
    gezgin -> next = &dugum2;
    gezgin -> next -> content = "Hikmet!";
    t_list dugum3;
    gezgin -> next -> next = &dugum3;
    gezgin -> next -> next -> content = "Nasilsin ?";
    gezgin -> next -> next -> next = NULL;

    int result = ft_lstsize(gezgin);
    printf("%d\n",result);

    char name[] = "Hikmet";
    char *res = ft_memset(name,65,sizeof(name));
    printf("\n\n\nft_memset_result : %s\n\n\n",res);

    printf("ft_isprint result : %d\n\n\n",ft_isprint(31));

    return (0);
}
