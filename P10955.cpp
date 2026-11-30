#include <bits/stdc++.h>
using namespace std;
int n;
long long f[4005];
int main()
{
    scanf("%d", &n);
    f[0] = 1;
    for (int i = 1; i <= n; ++i)
    {
        for (int j = i; j <= n; ++j)
        {
            f[j] += f[j - i];
            f[j] %= 2147483648;
        }
    }
    printf("%lld\n", f[n] - 1);
    return 0;
}