#include <bits/stdc++.h>
using namespace std;
const int mod = 1000000009;
int t;
int n;
long long qpow(long long a, long long b)
{
    a %= mod;
    long long res = 1;
    while (b)
    {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return res;
}
int main()
{
    scanf("%d", &t);
    while (t--)
    {
        scanf("%d", &n);
        printf("%d\n", qpow(n, n - 1));
    }
    return 0;
}