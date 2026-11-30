#include "push_swap.h"

void isNumSpace(char *str)
{
	size_t i;
	i = 0;

	while (str[i])
	{
		if (!((str[i] >= '0' && str[i] <= '9') || str[i] == ' '))
			error_and_exit();
		i++;
	}
}

char *is_not_unique(const char *main_str, const char *substr, size_t len)
{
	size_t i;
	size_t j;

	if (substr[0] == '\0')
		return ((char *)main_str);

	i = 0;
	while (main_str[i] && i < len)
	{
		if (main_str[i] == substr[0])
		{
			j = 0;
			while (i + j < len && main_str[i + j] && main_str[i + j] == substr[j])
				j++;

			if (substr[j] == '\0')
			{
				if ((i == 0 || main_str[i - 1] == ' ') && (main_str[i + j] == ' ' || main_str[i + j] == '\0'))
					return ((char *)(main_str + i));
			}
		}
		i++;
	}
	return (NULL);
}

static size_t srcslen(char **strs, int start, int end)
{
	size_t i;
	size_t len;

	i = start;
	len = 0;
	while (i <= end - start)
	{
		len += ft_strlen(strs[i]);
		i++;
	}
	return (len);
}

static int isMultipleArg(char *str, char d)
{
	size_t i;

	i = 0;
	while (str[i])
	{
		if (str[i] == d)
			return (1);
		i++;
	}
	return (0);
}
void checkncopy(char **numbers, char *str)
{
	if (!is_valid_int(str) || is_not_unique(*numbers, str, ft_strlen(*numbers) + 1))
		error_and_exit();
	else {
		create_node(ft_atoi(str));
		*numbers = ft_strjoin(*numbers, str);
		*numbers = ft_strjoin(*numbers, " ");
	}
}
void splitMultipleArg(char *str, char **numbers)
{
	size_t i;
	char **splittedarg;

	i = 0;
	splittedarg = ft_split(str, ' ');
	while (splittedarg[i])
	{
		checkncopy(numbers, splittedarg[i]);
		i++;
	}
}

char *parse_numbers(char **argv, int start, int end)
{
	size_t i;
	size_t len;
	char *numbers;
	t_node **list = create_linked_list();
	t_node *current_node = list[0]; 
	i = start;
	len = srcslen(argv, start, end) + (end - start);
	numbers = ft_calloc(len + 1, 1);
	while (i < end)
	{
		isNumSpace(argv[i]); //a voir pour free et print erreur ???
		if (isMultipleArg(argv[i], ' '))
			splitMultipleArg(argv[i], &numbers);
		else
		{
			int number = ft_atoi(argv[i]);
			new_node = create_node(number);
		}
			checkncopy(&numbers, argv[i]);
		
		i++;
	}
	free(numbers);
	return(numbers);
}