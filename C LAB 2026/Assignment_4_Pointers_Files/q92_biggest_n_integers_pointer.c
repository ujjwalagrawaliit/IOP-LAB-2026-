#include <stdio.h>
int main()
{
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    int arr[n], *p = arr;
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", p + i);
    int max = *p;
    for (int i = 1; i < n; i++)
    {
        if (*(p + i) > max)
            max = *(p + i);
    }
    printf("Biggest integer = %d\n", max);
    return 0;
}
