#include <string.h>
#include <stdio.h>
#include "ft_printf.h"

char	*ft_printf_basic_test_expected(void)
{
	char	expected[4096];
	int		i;

	i = sprintf(expected, "");
	i += sprintf(expected + i, "\n");
	i += sprintf(expected + i, "ft_printf: Basic test: [EXCELLENT]\n");
	i += sprintf(expected + i, "Well done!\n");
	i += sprintf(expected + i, "Congratulations!\n");
	return (strdup(expected));
}

int	ft_printf_basic_test(void)
{
	int	result;

	result = ft_printf("");
	result += ft_printf("\n");
	result += ft_printf("ft_printf: Basic test: [EXCELLENT]\n");
	result += ft_printf("Well done!\n");
	result += ft_printf("Congratulations!\n");
	return (result != 64);
}
