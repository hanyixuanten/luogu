#include <bits/stdc++.h>
using namespace std;
int n, f;
int a[200005];
long long s[200005];
bool check(long long mid)
{
    for (int i = 1; i <= n; ++i)
        s[i] = s[i - 1] + a[i] - mid;
    long long minn = 0;
    for (int i = f; i <= n; ++i)
    {
        minn = min(minn, s[i - f]);
        if (s[i] >= minn)
            return 1;
    }
    return 0;
}
int main()
{
    scanf("%d%d", &n, &f);
    for (int i = 1; i <= n; ++i)
        scanf("%d", &a[i]), a[i] *= 1000;
    int l = 0, r = 2e6, mid;
    while (l < r)
    {
        mid = (l + r) >> 1;
        if (check(mid))
            l = mid + 1;
        else
            r = mid;
    }
    while (l && !check(l))
        l--;
    while (check(l + 1))
        ++l;
    printf("%d\n", l);
    return 0;
}