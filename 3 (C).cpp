#include <iostream>
#include <vector>

using namespace std;

const int MAX_SIZE = 1005 * 1005;
char is_danger[MAX_SIZE];
int dp[1005];

int main()
{
    int n, m, k;
    cin >> n >> m >> k;

    int cols = m + 1;

    for (int i = 0; i < k; ++i)
    {
        int x, y;
        cin >> x >> y;
        is_danger[x * cols + y] = 1;
    }

    const int MOD = 1e9 + 7;

    dp[0] = 1;

    for (int i = 0; i <= n; ++i)
    {
        for (int j = 0; j <= m; ++j)
        {
            if (is_danger[i * cols + j])
            {
                dp[j] = 0;
            }
            else
            {
                if (j > 0)
                {
                    dp[j] += dp[j - 1];
                    if (dp[j] >= MOD)
                    {
                        dp[j] -= MOD;
                    }
                }
            }
        }
    }

    cout << dp[m] << "\n";

    return 0;
}