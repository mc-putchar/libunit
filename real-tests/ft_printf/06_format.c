#include <string.h>
#include <stdio.h>

#include "ft_printf.h"

char	*ft_printf_format_test_expected(void)
{
	char		buf[256];
	char const	*format = "%s: %s: %d\n";
	char const	*file = __FILE__;
	char const	*function = "ft_printf_format_test";
	int const	line = 1234567;

	sprintf(buf, format, file, function, line);
	return (strdup(buf));
}

int	ft_printf_format_test(void)
{
	char const	*format = "%s: %s: %d\n";
	char const	*file = __FILE__;
	char const	*function = "ft_printf_format_test";
	int const	line = 1234567;
	FILE		*null = fopen("/dev/null", "w");

	if (ft_printf(format, file, function, line) \
		== fprintf(null, format, file, function, line))
		return (0);
	return (-1);
}
