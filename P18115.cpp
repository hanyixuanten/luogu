#include <bits/stdc++.h>
using namespace std;
int c, t;
int a, b;
int gcd(int m, int n)
{
    while (n != 0)
    {
        int t = m % n;
        m = n;
        n = t;
    }
    return m;
}
long long lcm(int a, int b) { return 1ll * (a) * (b) / gcd(a, b); }
long long minans;
int main()
{
    scanf("%d%d", &c, &t);
    while (t--)
    {
        scanf("%d%d", &a, &b);
        if (a < b)
            swap(a, b);
        long long t = a - b;
        minans = lcm(a, b);
        if (t == 0)
        {
            printf("%lld\n", minans);
            continue;
        }
        for (int i = 1; i * i <= t; ++i)
        {
            if (t % i)
                    continue;
            {
                i = t / i;
                int A = ceil(1.0 * a / i) * i, B = ceil(1.0 * b / i) * i;
                minans = min(minans, lcm(A, B));
                i = t / i;
                A = ceil(1.0 * a / i) * i, B = ceil(1.0 * b / i) * i;
                minans = min(minans, lcm(A, B));
            }
        }
        printf("%lld\n", minans);
    }
    return 0;
}