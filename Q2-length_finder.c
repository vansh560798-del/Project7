#include <stdio.h>

int findLength(char *str)
{
    int length = 0;

    while (*str != '\0')
    {
        length++;
        str++;
    }

    return length;
}

int main()
{
    char str[100];

    printf("Enter any string: ");
    fgets(str, sizeof(str), stdin);

    // Remove newline character
    char *p = str;
    while (*p != '\0')
    {
        if (*p == '\n')
        {
            *p = '\0';
            break;
        }
        p++;
    }

    printf("The length of a string is: %d\n", findLength(str));

    return 0;
}
