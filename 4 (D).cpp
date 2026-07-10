#include <iostream>
using namespace std;

void solve()
{
    int n, m, k;
    cin >> n >> m >> k;
    string s;
    cin >> s;

    string riv = "L" + s + "L";

    int cur = 0;
    while (cur < n + 1)
    {
        if (riv[cur] == 'L')
        {
            if (cur + m >= n + 1)
            {
                cur = n + 1;
                break;
            }

            int next_log = -1;
            for (int i = cur + m; i > cur; --i)
            {
                if (riv[i] == 'L')
                {
                    next_log = i;
                    break;
                }
            }

            if (next_log != -1)
            {
                cur = next_log;
            }
            else
            {
                cur += m;
                if (riv[cur] == 'C')
                {
                    cout << "NO\n";
                    return;
                }
            }
        }
        else if (riv[cur] == 'W')
        {
            k--;
            cur++;

            if (k < 0 || riv[cur] == 'C')
            {
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}