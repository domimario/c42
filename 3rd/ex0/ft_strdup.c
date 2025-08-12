#include <stdio.h>
#include <stdlib.h>

// Function to duplicate a string by allocating new memory
char *ft_strdup(char *src)
{
    char *dest;
    int i;
    int length;

    // Calculate length of src
    length = 0;
    while (src[length])
        length++;

    // Allocate memory for dest (+1 for the null terminator)
    dest = (char *) malloc(sizeof(char) * (length + 1));
    if (dest == NULL)
        return NULL; // Return NULL if allocation failed

    // Copy characters from src to dest
    i = 0;
    while (i < length)
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0'; // Null-terminate the new string

    return dest;
}

int main(void)
{
    char *original = "Hello, 42!";
    char *copy;

    // Duplicate the string
    copy = ft_strdup(original);

    if (copy == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Print both strings
    printf("Original: %s\n", original);
    printf("Copy:     %s\n", copy);

    // Free the allocated memory to avoid leaks
    free(copy);

    return 0;
}
