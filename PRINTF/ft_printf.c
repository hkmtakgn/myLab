#include <stdarg.h>
#include <unistd.h>
#include <stdio.h>

int	ft_printf(const char *str,...)
{
	va_list args;
	va_start(args,str);
	unsigned long i;
	unsigned long count;
	
	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		write(1,&str[i],1);
		i++;
		count++;
	}
	
	va_end(args);
	return (count);
}

int main ()
{
	printf("%d\n",ft_printf("Hikmet"));
	return (0);
}
