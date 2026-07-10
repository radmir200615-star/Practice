#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<vector<int>> c(n, vector<int>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> c[i][j];
        }
    }

    vector<vector<long long>> dp(1 << n, vector<long long>(n, 0));

    for (int i = 0; i < n; i++)
    {
        dp[1 << i][i] = 1;
    }

    for (int mask = 1; mask < (1 << n); mask++)
    {
        for (int last = 0; last < n; last++)
        {
            if (!(mask & (1 << last)))
                continue;
            if (dp[mask][last] == 0)
                continue;

            for (int nxt = 0; nxt < n; nxt++)
            {
                if (mask & (1 << nxt))
                    continue;
                if (!c[last][nxt])
                    continue;

                dp[mask | (1 << nxt)][nxt] += dp[mask][last];
            }
        }
    }

    long long ans = 0;
    int full_mask = (1 << n) - 1;
    for (int last = 0; last < n; last++)
    {
        ans += dp[full_mask][last];
    }

    cout << ans << '\n';

    return 0;
}