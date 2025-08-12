#include <stdio.h> // vetem per testim, jo e nevojshme ne versionin perfundimtar

int has_a(char *str)
{
    int i = 0;
    while (str[i])
    {
        if (str[i] == 'a')
            return (1);
        i++;
    }
    return (0);
}


int	ft_any(char **tab, int (*f)(char*))
{
	int i = 0;

	while (tab[i] != 0) // lexojme derisa te arrijme fundin (NULL)
	{
		if (f(tab[i]) != 0) // nese kushti plotesohet
			return (1);    // kthe 1
		i++;
	}
	return (0); // asnje element nuk e plotesoi kushtin
}

int main(void)
{
    char *arr1[] = {"hello", "world", "test", "cat", 0};
    char *arr2[] = {"hello", "world", "test", 0};

    printf("Test 1: %d\n", ft_any(arr1, &has_a)); // pritet 1 (sepse "cat" ka 'a')
    printf("Test 2: %d\n", ft_any(arr2, &has_a)); // pritet 0 (asnje nuk ka 'a')

    return 0;
}
