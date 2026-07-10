#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<vector<int>> a(n);
    vector<vector<int>> dp(n);
    for (int i = 0; i < n; i++)
    {
        a[i].resize(i + 1);
        dp[i].resize(i + 1, 0);
        for (int j = 0; j <= i; j++)
        {
            cin >> a[i][j];
        }
    }

    dp[0][0] = a[0][0];

    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            int best = 0;
            if (j > 0)
                best = max(best, dp[i - 1][j - 1]);
            if (j < i)
                best = max(best, dp[i - 1][j]);
            dp[i][j] = a[i][j] + best;
        }
    }

    int ans = 0;
    for (int j = 0; j < n; j++)
    {
        ans = max(ans, dp[n - 1][j]);
    }

    cout << ans << endl;

    return 0;
}