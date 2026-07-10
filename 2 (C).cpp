#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int BASE = 257;

int main()
{
    string s;
    cin >> s;

    int n = s.length();

    vector<long long> pow(n + 1, 1);
    for (int i = 1; i <= n; i++)
    {
        pow[i] = (pow[i - 1] * BASE) % MOD;
    }

    vector<long long> hash(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        hash[i + 1] = (hash[i] * BASE + (s[i] - 'a' + 1)) % MOD;
    }

    string rev_s = s;
    reverse(rev_s.begin(), rev_s.end());

    vector<long long> rev_hash(n + 1, 0);
    for (int i = 0; i < n; i++)
    {
        rev_hash[i + 1] = (rev_hash[i] * BASE + (rev_s[i] - 'a' + 1)) % MOD;
    }

    auto get_hash = [&](const vector<long long> &h, int l, int r)
    {
        return (h[r + 1] - h[l] * pow[r - l + 1] % MOD + MOD) % MOD;
    };

    int ans = 0;
    for (int len = 1; len <= n; len++)
    {
        long long forward = get_hash(hash, 0, len - 1);
        long long backward = get_hash(rev_hash, n - len, n - 1);

        if (forward == backward)
        {
            ans = len;
        }
    }

    cout << ans << '\n';

    return 0;
}