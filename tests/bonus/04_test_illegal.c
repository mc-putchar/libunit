#if defined(__aarch64__) || defined(__arm64__)
# define ILLEGAL __asm__(".inst 0xf7f0a000");
#elif defined(__x86_64__) || defined(__i386__)
# define ILLEGAL __asm__("ud2");
#else
# define ILLEGAL __builtin_trap();
#endif

int	test_illegal(void)
{
	ILLEGAL
	if (1)
		return (0);
	return (-1);
}
