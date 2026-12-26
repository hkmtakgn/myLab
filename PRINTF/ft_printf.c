#include <stdarg.h>
#include <unistd.h>
#include <stdio.h>

void division (long d,int *count)
{
	char cd;
	if (d > 9)
		division(d/10,count);
	cd = (d % 10) + '0';
	write(1,&cd,1);
	(*count)++;
}

void ctrlc(va_list args, int *count)
{
	char chr = va_arg(args, int);
	write(1, &chr, 1);
	(*count)++;
}

void ctrls(va_list args, int *count)
{
	int j;
	char *scnd_str = va_arg(args, char *);

	j = 0;
	if (scnd_str == NULL)
		scnd_str = "(null)";
	while (scnd_str[j] != '\0')
	{
		write(1, &scnd_str[j], 1);
		(*count)++;
		j++;
	}
}

void ctrld(va_list args, int *count)
{
	long d;

	d = va_arg(args,int);
	if (d < 0)
	{
		char sign;

		sign = '-';
		write(1,&sign,1);
		d = -d;
		(*count)++;
	}
	division(d,count);
}

int generall_controller(va_list args, const char *str,int *count)
{
	int i;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == '\0')
			{
				return (-1);
			}
			if (str[i + 1] == 'c')
				ctrlc(args, count);
			if (str[i + 1] == 's')
				ctrls(args, count);
			if (str[i + 1] == 'd' || str[i + 1] == 'i')
				ctrld(args, count);
			if (str[i + 1] == '%')
			{
				write(1, &str[i + 1], 1);
				(*count)++;
			}
			i += 2;
		}
		else
		{
			write(1, &str[i], 1);
			i++;
			(*count)++;
		}
	}
	return (0);
}

int ft_printf(const char *str, ...)
{
	va_list args;
	va_start(args, str);
	int count;

	count = 0;
	if (generall_controller(args,str,&count) == -1)
	{
		va_end(args);
		return (-1);
	}
	va_end(args);
	return (count);
}

int main()
{
	printf("\n%d\n", ft_printf("%s", NULL));
	printf("\n%d\n", ft_printf("%s", "Hikmet"));
	printf("\n%d\n", ft_printf("%s", "Hikmet AKGUN"));
	printf("\n%d\n", ft_printf("%s", "Hikmet\0AKGUN"));
	printf("\n%d\n", ft_printf("%%s", "Hikmet\0AKGUN"));
	printf("\n%d\n", ft_printf("%%%s", "Hikmet\0AKGUN"));
	printf("\n%d\n", ft_printf("%%s%", "Hikmet\0AKGUN"));
	printf("\n%d\n", ft_printf("%%%", "Hikmet\0AKGUN"));
	printf("\n%d\n", ft_printf("%%", "Hikmet\0AKGUN"));
	return (0);
}
