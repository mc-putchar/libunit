#include <stdio.h>
#include <string.h>

#include "ft_printf.h"

static char const *const	str1 = "First, there was a string.";
static char const *const	str2 = "Then there was another.";
static char const *const	str3 = "And final string to rule them all.";

char	*ft_printf_str_test_expected(void)
{
	char	buf[512];

	sprintf(buf, "%s %s %s\n", str1, str2, str3);
	return (strdup(buf));
}

int	ft_printf_str_test(void)
{
	FILE		*null = fopen("/dev/null", "w");

	if (ft_printf("%s %s %s\n", str1, str2, str3) \
		== fprintf(null, "%s %s %s\n", str1, str2, str3))
		return (0);
	return (-1);
}
