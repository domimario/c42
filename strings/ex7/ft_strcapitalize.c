#include <stdio.h>

char *ft_strcapitalize(char *str)
{
    int i;

    // Transformojmë të gjitha shkronjat në të vogla për fillim
    i = 0;
    while (str[i] != '\0')
    {
        // Nëse është shkronjë e madhe, e bëjmë të vogël
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;
        i++;
    }

    // Kthejmë shkronjën e parë në të madhe nëse është alfabetik
    if (str[0] >= 'a' && str[0] <= 'z')
        str[0] -= 32;

    i = 1;
    while (str[i] != '\0')
    {
        // Nëse karakteri para është jo-alfanumerik, dhe ky karakter është shkronjë e vogël
        if (!((str[i - 1] >= 'a' && str[i - 1] <= 'z') ||
              (str[i - 1] >= 'A' && str[i - 1] <= 'Z') ||
              (str[i - 1] >= '0' && str[i - 1] <= '9')))
        {
            if (str[i] >= 'a' && str[i] <= 'z')
                str[i] -= 32;  // E bëjmë të madhe
        }
        i++;
    }
    return (str);
}
