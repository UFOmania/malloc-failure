
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>


int times;

int	ft_atoi(const char *str);

void setup_times()
{
	int fd  = open("malloc_counter", O_RDWR);
	if (fd == -1)
		exit(EXIT_FAILURE);

	char buffer[8];
	int size = read(fd, buffer, 8);
	buffer[size] = '\0';

	times = ft_atoi(buffer);
	close(fd);
}


void *ft_malloc(size_t size)
{
	static int i = 1;
	// printf("i:%d  times:%d\n", i, times);
	if (i == times)
	{
		// printf("NULL in %d\n", i);
		i++;
		return (NULL);
	}
	i++;
	// printf("%d < %d\n", i, TIMES);
	return (malloc(size));
}