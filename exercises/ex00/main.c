#include "libft.h"
#include <stdio.h>

int	main(void)
{
	int		isalpha;
	int		isdigit;
	int		isalnum;
	int		isascii;
	t_list	dugum1;
	t_list	*gezgin;
	t_list	dugum2;
	t_list	dugum3;
	int		result;
	char	name[] = "Hikmet";
	char	fullName[] = "Hikmet AKGUN";
	char	*res;

	isalpha = ft_isalpha(3);
	isdigit = ft_isdigit(33);
	isalnum = ft_isalnum(99);
	isascii = ft_isascii(7);
	printf("isalpha : %d | isdigit : %d | isalnum : %d | isascii : %d\n",
		isalpha, isdigit, isalnum, isascii);
	gezgin = &dugum1;
	gezgin->content = "Merhaba ";
	gezgin->next = &dugum2;
	gezgin->next->content = "Hikmet!";
	gezgin->next->next = &dugum3;
	gezgin->next->next->content = "Nasilsin ?";
	gezgin->next->next->next = NULL;
	result = ft_lstsize(gezgin);
	printf("%d\n", result);
	res = ft_memset(name, 65, ft_strlen(name));
	printf("\n\n\nft_memset_result : %s\n\n\n", res);
	printf("ft_isprint result : %d\n\n\n", ft_isprint(31));
	printf("strlen result : %zu\n\n\n", ft_strlen(fullName));
	return (0);
}
