#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, c, d;
        cin >> n >> c >> d;

        int m = n * n;
        vector<long long> b(m);
        for (int i = 0; i < m; i++)
        {
            cin >> b[i];
        }
        sort(b.begin(), b.end());

        long long a11 = b[0];
        vector<long long> square;
        for (int i = 0; i < n; i++)
        {
            long long a = a11 + i * c;
            square.push_back(a);
            for (int j = 0; j < n; j++)
            {
                square.push_back(a + j * d);
            }
        }
        sort(square.begin(), square.end());

        bool ok = true;
        for (int i = 0; i < n; i++)
        {
            if (b[i] != square[i])
            {
                ok = false;
                break;
            }
        }
        cout << (ok ? "YES" : "NO") << '\n';
    }

    return 0;
}

//true
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    
    while (t--) {
        int n, c, d;
        cin >> n >> c >> d;
        
        int m = n * n;
        vector<long long> b(m);
        for (int i = 0; i < m; i++) {
            cin >> b[i];
        }
        
        sort(b.begin(), b.end());
        
        // Находим минимальный элемент - это будет a[0][0]
        long long a11 = b[0];
        
        // Строим прогрессивный квадрат
        vector<long long> square;
        for (int i = 0; i < n; i++) {
            long long start = a11 + i * c;
            for (int j = 0; j < n; j++) {
                square.push_back(start + j * d);
            }
        }
        
        sort(square.begin(), square.end());
        
        // Сравниваем
        bool ok = true;
        for (int i = 0; i < m; i++) {
            if (b[i] != square[i]) {
                ok = false;
                break;
            }
        }
        
        cout << (ok ? "YES" : "NO") << '\n';
    }
    
    return 0;
}