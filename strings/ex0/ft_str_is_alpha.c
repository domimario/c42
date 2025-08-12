#include <stdio.h>

int ft_str_is_alpha(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        if (!((str[i] >= 'a' && str[i] <= 'z') ||
              (str[i] >= 'A' && str[i] <= 'Z')))
        {
            return (0); // Jo-shkronjë -> kthe 0
        }
        i++;
    }
    return (1); // Të gjithë karakterët janë shkronja (ose string bosh)
}
int main(void)
{
    char *s1 = "HelloWorld";
    char *s2 = "Hello123";
    char *s3 = "";
    
    printf("\"%s\" -> %d\n", s1, ft_str_is_alpha(s1)); // 1
    printf("\"%s\" -> %d\n", s2, ft_str_is_alpha(s2)); // 0
    printf("\"%s\" -> %d\n", s3, ft_str_is_alpha(s3)); // 1

    return 0;
}