#include <stdio.h>

int start_with_a(char *str)
{
    if (str[0] == 'a')
    {
        return 1;
    }
    return (0);
}

int     ft_count_if(char **tab, int length, int (*f)(char *))
{
    int i;
    int count;

    i = 0;
    count = 0;
    while (i < length)
    {
        if (f(tab[i]) != 0)
        {
            count++;
        }
        i++;
    }
    return (count);
}

int main(void)
{
	char *arr[] = {"apple", "banana", "avocado", "pear", "apricot"};
	int count = ft_count_if(arr, 5, &start_with_a);

	printf("Numri i strings që fillojnë me 'a': %d\n", count);
	return 0;
}