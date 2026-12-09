#include <stdio.h>
#include "ft_printf.h"

int	ft_printf_format_test(void)
{
	char const *format = "%s: %s: %d\n";
	char const *file = __FILE__;
	char const *function = __FUNCTION__;
	int line = __LINE__;

	if (ft_printf(format, file, function, line) \
		== printf(format, file, function, line))
		return (0);
	return (-1);
}
