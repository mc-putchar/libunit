#include <stdio.h>

#include "ft_printf.h"

int	ft_printf_ptr_test(void)
{
	void	*local_ptr;
	FILE	*null = fopen("/dev/null", "w");

	local_ptr = &local_ptr;
	if (ft_printf("Local ptr address: %p\n", local_ptr) \
		== fprintf(null, "Local ptr address: %p\n", local_ptr))
		return (0);
	return (-1);
}
