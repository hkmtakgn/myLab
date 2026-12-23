#include <stdarg.h>
#include <unistd.h>
#include <stdio.h>

int ft_printf(const char *str, ...)
{
	va_list args;
	va_start(args, str);
	unsigned long i;
	unsigned long count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == 'c')
			{
				char chr = va_arg(args,int);
				write(1,&chr,1);
				i += 2;
				count++;
			}
		}
		else
		{
			write(1, &str[i], 1);
			i++;
			count++;
		}
	}

	va_end(args);
	return (count);
}

int main()
{
	printf("\n%d\n", ft_printf("Hikmet"));
	return (0);
}
