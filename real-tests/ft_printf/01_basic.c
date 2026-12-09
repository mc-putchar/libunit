#include <stdio.h>
#include "ft_printf.h"

int	ft_printf_basic_test(void)
{
	int	check;
	int	result;


	result = ft_printf("");
	check = printf("");
	result += ft_printf("\n");
	check += printf("\n");
	result += ft_printf("ft_printf: Basic test: [EXCELLENT]\n");
	check += printf("ft_printf: Basic test: [EXCELLENT]\n");
	result += ft_printf("Well done!\n");
	check += printf("Well done!\n");
	result += ft_printf("Congratulations!\n");
	check += printf("Congratulations!\n");
	return (result != check);
}
