#include <stdlib.h>
#include <fcntl.h>
#include <stdio.h>
#include <sys/mman.h>
#include <unistd.h>

static char *const	path = "/tmp/bus_test_XXXXXX";

void test_buserr(void) {
	int						fd;
	long					page_size;
	volatile unsigned char	*map;
	volatile unsigned char	val;

	fd = mkstemp(path);
	if (fd < 0) {
		perror("mkstemp");
		return;
	}
	unlink(path);
	page_size = sysconf(_SC_PAGESIZE);
	if (page_size <= 0) {
		page_size = 4096;
	}
	map = mmap(NULL, (size_t)page_size, PROT_READ | PROT_WRITE, \
		MAP_SHARED, fd, 0);
	close(fd);
	if (map == MAP_FAILED) {
		perror("mmap");
		return;
	}
	val = map[0];
	(void)val;
	munmap((void *)map, (size_t)page_size);
}
