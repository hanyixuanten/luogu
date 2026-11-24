#include <bits/stdc++.h>
using namespace std;
int T;
long long s, k;
long long solve(long long s, long long k)
{
    long long ans = s * k;
    long long x = max(min((5 * k - s) / 40, k / 4), 0ll);
    ans = max(ans, -80 * x * x + (20 * k - 4 * s) * x + s * k);
    x = min(x + 1, k / 4);
    ans = max(ans, -80 * x * x + (20 * k - 4 * s) * x + s * k);
    return ans;
}
int main()
{
    scanf("%d", &T);
    while (T--)
    {
        scanf("%lld%lld", &s, &k);
        if (s % 10 == 0)
            printf("%lld\n", s * k);
        else if (s % 10 == 5)
            printf("%lld\n", max(s * k, (s + 5) * (k - 1)));
        else
        {
            long long ans = s * k;
            if (s % 2)
                s += s % 10, k--;
            for (long long i = 1; i <= 4 && k; i++)
                ans = max(ans, solve(s, k)), s += s % 10, k--;
            printf("%lld\n", ans);
        }
    }
    return 0;
}
/*
先统一变为2结尾
每进行一次操作：
(a + c)(b - 1)
= ab + c(b - 1) - a
其中 a, b 为常数，c = 2, 4, 8, 6
2 4 8 6
*/