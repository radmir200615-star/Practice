#include <bits/stdc++.h>

using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> p(n + 1);
    for (int i = 2; i <= n; ++i)
    {
        cin >> p[i];
    }

    string s;
    cin >> s;

    vector<int> balance(n + 1, 0);
    for (int i = 1; i <= n; ++i)
    {
        balance[i] = (s[i - 1] == 'W' ? 1 : -1);
    }

    for (int i = n; i >= 2; --i)
    {
        balance[p[i]] += balance[i];
    }

    int count = 0;
    for (int i = 1; i <= n; ++i)
    {
        if (balance[i] == 0)
        {
            count++;
        }
    }

    cout << count << "\n";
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