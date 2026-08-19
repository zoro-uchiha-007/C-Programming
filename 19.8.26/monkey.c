#include <stdio.h>
int main()
{
    int n, k, j, m, p;
    int bananaMonkeys, peanutMonkeys, monkeysDown, remaining;
    scanf("%d", &n);
    scanf("%d", &k);
    scanf("%d", &j);
    scanf("%d", &m);
    scanf("%d", &p);
    if (n <= 0 || k <= 0 || j <= 0 || m < 0 || p < 0)
    {
        printf("INVALID INPUT");
        return 0;
    }
    bananaMonkeys = m / k;
    peanutMonkeys = p / j;
    monkeysDown = bananaMonkeys + peanutMonkeys;
    if (monkeysDown > n)
        monkeysDown = n;
    remaining = n - monkeysDown;
    printf("Number of Monkeys left on the Tree:%d", remaining);
    return 0;
}