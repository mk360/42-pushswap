#include "push_swap.h"

void clear_memory(char **strs, char *str)
{
	int i;
	i = 0;

	while (strs[i])
	{
		free(strs[i]);
		i++;
	}
	free(strs);
	free(str);
	error_and_exit();
}

void clear_memory_array(char **strs, int *numbers)
{
	int i;
	i = 0;

	while (strs[i])
	{
		free(strs[i]);
		i++;
	}
	free(strs);
	free(numbers);
	error_and_exit();
}
