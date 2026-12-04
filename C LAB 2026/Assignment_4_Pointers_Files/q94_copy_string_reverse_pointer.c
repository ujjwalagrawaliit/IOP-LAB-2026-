#include <stdio.h>
int main()
{
    char st[100], rev[100];
    char *p = st, *q = rev;
    int len = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", st);
    while (*(p + len) != '\0')
        len++;
    for (int i = 0; i < len; i++)
    {
        *(q + i) = *(p + len - 1 - i);
    }
    *(q + len) = '\0';
    printf("Reversed copy = %s\n", rev);
    return 0;
}
