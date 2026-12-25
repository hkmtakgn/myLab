#include <stdarg.h>
#include <unistd.h>
#include <stdio.h>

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
	long n;
	int sign;
	int step;
	char c;

	n = va_arg(args, int);
	sign = -1;
	step = 0;
	if (n == 0)
	{
		(*count)++;
		step++;
	}
	while (n > 9)
	{
		n /= 10;
		(*count)++;
		step++;
	}
	c = (n %= 10) + '0';
	write(1,&c,1); // Devam edilecek...
}

int ft_printf(const char *str, ...)
{
	va_list args;
	va_start(args, str);
	int i;
	int count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == '\0')
			{
				va_end(args);
				return (-1);
			}
			if (str[i + 1] == 'c')
				ctrlc(args, &count);
			if (str[i + 1] == 's')
				ctrls(args, &count);
			if (str[i + 1] == 'd')
				ctrld(args, &count);
			if (str[i + 1] == '%')
			{
				write(1, &str[i + 1], 1);
				count++;
			}
			i += 2;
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
	printf("\n%d\n", ft_printf("%s", NULL));
	return (0);
}
