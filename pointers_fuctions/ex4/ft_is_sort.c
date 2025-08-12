#include <stdio.h>

int ft_intcmp(int a, int b)
{
    return (a - b);
}

int ft_is_sort(int *tab, int length, int(*f)(int, int))
{
    int i;

    i = 0;
    while (i < length - 1)
    {
        if ((*f)(tab[i], tab[i + 1]) > 0)
        {
        return (0); // nuk është në rritje
        }
         i++;
    }
    return (1); // është në renditje
}

int main(void)
{
    int tab1[] = {1, 3, 2}; // jo i renditur
    int tab2[] = {1, 2, 3}; // i renditur
    int tab3[] = {5, 5, 5}; // i renditur (të gjitha të barabarta)
    int length = 3;

    printf("Is tab1 sorted? %d\n", ft_is_sort(tab1, length, &ft_intcmp)); // 0
    printf("Is tab2 sorted? %d\n", ft_is_sort(tab2, length, &ft_intcmp)); // 1
    printf("Is tab3 sorted? %d\n", ft_is_sort(tab3, length, &ft_intcmp)); // 1

    return 0;
}

