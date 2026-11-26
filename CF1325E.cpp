#include <bits/stdc++.h>
using namespace std;
int n;
int a[100005];
int pr[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97, 101, 103, 107, 109, 113, 127, 131, 137, 139, 149, 151, 157, 163, 167, 173, 179, 181, 191, 193, 197, 199, 211, 223, 227, 229, 233, 239, 241, 251, 257, 263, 269, 271, 277, 281, 283, 293, 307, 311, 313, 317, 331, 337, 347, 349, 353, 359, 367, 373, 379, 383, 389, 397, 401, 409, 419, 421, 431, 433, 439, 443, 449, 457, 461, 463, 467, 479, 487, 491, 499, 503, 509, 521, 523, 541, 547, 557, 563, 569, 571, 577, 587, 593, 599, 601, 607, 613, 617, 619, 631, 641, 643, 647, 653, 659, 661, 673, 677, 683, 691, 701, 709, 719, 727, 733, 739, 743, 751, 757, 761, 769, 773, 787, 797, 809, 811, 821, 823, 827, 829, 839, 853, 857, 859, 863, 877, 881, 883, 887, 907, 911, 919, 929, 937, 941, 947, 953, 967, 971, 977, 983, 991, 997, 1009};
vector<int> yz[100005];
vector<int> fri[1000005];
int dis[1000005];
set<int> starts;
int ans;
queue<int> q;
void bfs()
{
    ans = INT_MAX;
    for (int s : starts)
    {
        queue<pair<int, int>> q;
        memset(dis, 0x7f, sizeof dis);
        q.push({s, 0});
        dis[s] = 0;
        while (!q.empty())
        {
            auto tmp = q.front();
            q.pop();
            int u = tmp.first, fa = tmp.second;
            for (int v : fri[u])
            {
                if (v == fa)
                    continue;
                if (dis[v] == 0x7f7f7f7f && v != s)
                    dis[v] = dis[u] + 1, q.push({v, u});
                else
                    ans = min(ans, dis[u] + dis[v] + 1);
            }
        }
    }
    if (ans == INT_MAX)
        ans = -1;
}
int main()
{
    scanf("%d", &n);
    ans = n + 1;
    int maxa = 0;
    for (int i = 1; i <= n; ++i)
        scanf("%d", &a[i]), maxa = max(maxa, a[i]);
    int rem = ceil(sqrt(maxa));
    for (int i = 1; i <= n; ++i)
    {
        for (int j : pr)
        {
            if (a[i] < j)
                break;
            while (a[i] % (j * j) == 0)
                a[i] /= j * j;
            if (a[i] % j == 0 && j <= rem)
                a[i] /= j, yz[i].push_back(j);
        }
        if (a[i] != 1)
            yz[i].push_back(a[i]);

        if (yz[i].empty())
        {
            printf("1\n");
            return 0;
        }
    }
    for (int i = 1; i <= n; ++i)
    {
        if (yz[i].size() == 1)
        {
            fri[1].push_back(yz[i][0]);
            fri[yz[i][0]].push_back(1);
            starts.insert(1);
            if (yz[i][0] <= rem)
                starts.insert(yz[i][0]);
        }
        else if (yz[i].size() == 2)
        {
            fri[yz[i][0]].push_back(yz[i][1]);
            fri[yz[i][1]].push_back(yz[i][0]);
            if (yz[i][0] <= rem)
                starts.insert(yz[i][0]);
            if (yz[i][1] <= rem)
                starts.insert(yz[i][1]);
        }
    }
    bfs();
    printf("%d\n", ans);
    return 0;
}