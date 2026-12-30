#include <stdio.h>

int main(void)
{
    int n;
    long total = 0;
    int loop = 1;
    scanf("%d", &n);
    if (n < 0)
    {
        printf("NG");
        return 0;
    }
    for (loop = 1; loop <= n; loop++)
    {
        if (loop%2 == 0)
        {
            total += loop;
        }
    }
    printf("%ld", total);
    return 0;
}
