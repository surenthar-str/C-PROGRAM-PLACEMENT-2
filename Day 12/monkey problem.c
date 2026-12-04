    #include <stdio.h>
    int main()
    {
        int n, k, j, m, p;
        int monkeys, remaining;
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
        int bananaMonkeys = m / k;
        int peanutMonkeys = p / j;
        monkeys = bananaMonkeys < peanutMonkeys
                  ? bananaMonkeys
                  : peanutMonkeys;
        if (monkeys > n)
            monkeys = n;
        if (monkeys < n)
        {
            int remainingBananas = m - (monkeys * k);
            int remainingPeanuts = p - (monkeys * j);
            if (remainingBananas > 0 || remainingPeanuts > 0)
            {
                monkeys++;
            }
        }
        remaining = n - monkeys;
        printf("Number of Monkeys left on the Tree:%d", remaining);
        return 0;
    }
