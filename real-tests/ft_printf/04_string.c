#include <stdio.h>
#include <string.h>

#include "ft_printf.h"

char	*ft_printf_str_test_expected(void)
{
	char	buf[512];

	sprintf(buf, "%s: %s: %d\n", __FILE__, __FUNCTION__, __LINE__);
	return (strdup(buf));
}

int	ft_printf_str_test(void)
{
	FILE		*null = fopen("/dev/null", "w");

	if (ft_printf("%s: %s: %d\n", __FILE__, __FUNCTION__, __LINE__) \
		== fprintf(null, "%s: %s: %d\n", __FILE__, __FUNCTION__, __LINE__))
		return (0);
	return (-1);
}
