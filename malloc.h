#ifndef MALLOC_H
# define MALLOC_H
#include <stdio.h>


#define malloc(size) ft_malloc(size)

void *ft_malloc(size_t size);
void setup_times();

#endif

