#include <stdio.h>
void hello(int n, int i)
{
    if (i == 0)
    {
        return;
    }

    printf("%d ", i);

    hello(n, i - 1);
}
int main()
{
    int n;
    scanf("%d", &n);

    hello(n, n);

    return 0;
}