#include <bits/stdc++.h>
using namespace std;

int m, k;
int a[200005];

bool check(int now)
{
    int tmp = 0, tot = 1;
    for (int i = 1; i <= m; ++i)
    {
        if (a[i] > now)
            return 0;
        if (tmp + a[i] > now)
        {
            tot++;
            tmp = a[i];
        }
        else
        {
            tmp += a[i];
        }
        if (tot > k)
            return 0;
    }
    return 1;
}

int main()
{

    scanf("%d%d", &m, &k);

    int su = 0;
    for (int i = 1; i <= m; ++i)
    {
        scanf("%d", &a[i]);
        su += a[i];
    }
    int l = 1, r = su, mid;
    while (l < r)
    {
        mid = (l + r) >> 1;
        if (check(mid))
            r = mid;
        else
            l = mid + 1;
    }
    vector<int> L(k + 1), R(k + 1);
    int rr = m;
    for (int p = k; p >= 1; --p)
    {
        int sum = 0;
        int ll = rr;
        while (ll >= p && sum + a[ll] <= l)
        {
            sum += a[ll];
            --ll;
        }
        L[p] = ll + 1;
        R[p] = rr;
        rr = ll;
    }
    for (int i = 1; i <= k; ++i)
        printf("%d %d\n", L[i], R[i]);

    return 0;
}