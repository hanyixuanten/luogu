#include <bits/stdc++.h>
#define int long long
using namespace std;
int minn[300005], maxx[300005], mem[600005];
long long ans;
int n;
int s[300005]; // 第 x 行的星星位置
void solve(int l = 1, int r = n)
{
    if (l == r)
    {
        ans++;
        return;
    }
    int mid = (l + r) >> 1;
    solve(l, mid), solve(mid + 1, r);
    maxx[mid] = minn[mid] = s[mid], maxx[mid + 1] = minn[mid + 1] = s[mid + 1];
    for (int i = mid - 1; i >= l; --i) maxx[i] = max(maxx[i + 1], s[i]), minn[i] = min(minn[i + 1], s[i]);
    for (int i = mid + 2; i <= r; ++i) maxx[i] = max(maxx[i - 1], s[i]), minn[i] = min(minn[i - 1], s[i]);
    for (int i = mid; i >= l; --i)
    {
        int j = maxx[i] - minn[i] + i;
        if (j <= r && j > mid && maxx[j] < maxx[i] && minn[i] < minn[j]) ++ans;
    }
    for (int i = mid + 1; i <= r; ++i)
    {
        int j = i - maxx[i] + minn[i];
        if (j <= mid && j >= l && maxx[j] < maxx[i] && minn[j] > minn[i]) ++ans;
    }
    int j = mid + 1, k = mid + 1;
    for (int i = mid; i >= l; --i)
    {
        while (j <= r && minn[j] > minn[i])
            ++mem[maxx[j] - j + n], ++j; // +n >0
        while (k < j && maxx[k] < maxx[i])
            --mem[maxx[k] - k + n], ++k;
        ans += mem[minn[i] - i + n];
    }
    while (k < j) // clear
        --mem[maxx[k] - k + n], ++k;
    j = mid, k = mid;
    for (int i = mid + 1; i <= r; ++i)
    {
        while (j >= l && minn[j] > minn[i])
            ++mem[maxx[j] + j], --j;
        while (k > j && maxx[k] < maxx[i])
            --mem[maxx[k] + k], --k;
        ans += mem[minn[i] + i];
    }
    while (k > j)
        --mem[maxx[k] + k], --k;
}
signed main()
{
    scanf("%lld", &n);
    for (int i = 1, y; i <= n; ++i)
        scanf("%lld", &y), s[i] = y;
    solve();
    printf("%lld\n", ans);
    return 0;
}
/*
对于一个区间 [l, r] 有 smax - smin = r - l，求这样的区间个数
*/