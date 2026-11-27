#include <bits/stdc++.h>
using namespace std;
long long K, L, R, T, X, Y;
map<__int128, bool> vis;
int main()
{
    scanf("%lld%lld%lld%lld%lld%lld", &K, &L, &R, &T, &X, &Y);
    __int128 k = K, l = L, r = R, t = T, x = X, y = Y;
    k -= l, r -= l;
    if (k < 0 || k > r || (k < x && y > r - k))
    {
        printf("No\n");
        return 0;
    }
    if (x < y) {
        while (t) {
            __int128 cnt = k / x;
            if(cnt >= t) {
                printf("Yes\n");
                return 0;
            }
            t -= cnt, k %= x;
            if(vis.find(k) != vis.end()) {
                printf("Yes\n");
                return 0;
            }
            if(y > r - k) {
                printf("No\n");
                return 0;
            }
            vis[k] = 1, k += y;
        }
        printf("Yes\n");
    } else {
        if(y > r - k)
            k -= x, t--;
        if(x == y) {
            printf("Yes\n");
            return 0;
        }
        if(t <= k / (x - y))
            printf("Yes\n");
        else
            printf("No\n");
    }
    return 0;
}