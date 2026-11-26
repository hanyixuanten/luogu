#include <bits/stdc++.h>
using namespace std;
char s[100005];
int n;
long long x, y;
int main()
{
    scanf("%s", s + 1);
    n = strlen(s + 1);
    scanf("%lld%lld", &x, &y);
    // 若 x < y，则反转整个序列并交换 x, y
    if (x < y)
        reverse(s + 1, s + n + 1), swap(x, y);
    long long cnt0 = 0, cnt1 = 0, nowans = 0;
    // 所有 ? 先填 0
    for (int i = 1; i <= n; i++)
    {
        if (s[i] - '0' == 1)
            nowans += cnt0 * x, cnt1++;
        else
            nowans += cnt1 * y, cnt0++;
    }
    long long ans = nowans;
    long long l0 = 0, l1 = 0;
    // 从左到右尝试把 ? 从 0 改为 1
    for (int i = 1; i <= n; i++)
    {
        if (s[i] == '?')
        {
            long long r0 = cnt0 - l0 - 1, r1 = cnt1 - l1;
            nowans += l0 * x + r0 * y - (l1 * y + r1 * x);
            cnt0--, cnt1++;
            ans = min(ans, nowans);
            l1++;
        }
        else if (s[i] == '0')
            l0++;
        else
            l1++;
    }
    printf("%lld\n", ans);
    return 0;
}