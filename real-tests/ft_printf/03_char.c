#include <string.h>
#include <stdio.h>
#include "ft_printf.h"

char	*ft_printf_char_test_expected(void)
{
	char	c;
	char	buf[512];
	int		i;

	i = 0;
	c = ' ';
	while (++c <= 'z')
		i += sprintf(buf + i, "%c %c", c, c);
	sprintf(buf + i, "%c", '\n');
	return (strdup(buf));
}

int	ft_printf_char_test(void)
{
	char	c;

	c = ' ';
	while (++c <= 'z')
		if (ft_printf("%c %c", c, c) != 3)
			return (-1);
	ft_printf("%c", '\n');
	return (0);
}
