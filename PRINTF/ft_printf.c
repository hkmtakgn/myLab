#include <stdarg.h>
#include <unistd.h>

int	ft_printf(const char *str,...)
{
	va_list names;
	va_start(names,str);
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
	
	va_end(names);
	return (count);
}
