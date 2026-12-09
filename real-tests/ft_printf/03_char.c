#include <stdio.h>
#include "ft_printf.h"

int	ft_printf_char_test(void)
{
	char	c;

	c = ' ';
	while (++c <= 'z')
		if (ft_printf("%c %c", c, c) != 3)
			return (-1);
	ft_printf("%c", '\n');
	c = ' ';
	while (++c <= 'z')
		if (printf("%c %c", c, c) != 3)
			return (-1);
	printf("%c", '\n');
	return (0);
}
