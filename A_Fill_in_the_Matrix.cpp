#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        if (m == 1)
        {
            cout << 0 << endl;
            for (int i = 1; i <= n; i++)
                cout << 0 << endl;
            continue;
        }
        if (n <= m - 2)
        {
            cout << n + 1 << endl;
            for (int i = 0; i < m; i++)
                cout << i << " ";
            cout << endl;
            for (int i = 1; i <= n - 1; i++)
            {
                int cnt = 0;
                for (int j = m - 1 - i + 1;; j++)
                {
                    cnt++;
                    cout << j % m << " ";
                    if (cnt == m)
                        break;
                }
                cout << endl;
            }
        }
        else
        {
            cout << m << endl;
            for (int i = 0; i < m; i++)
                cout << i << " ";
            cout << endl;
            for (int i = 1; i <= m - 2; i++)
            {
                int cnt = 0;
                for (int j = m - 1 - i + 1;; j++)
                {
                    cnt++;
                    cout << j % m << " ";
                    if (cnt == m)
                        break;
                }
                cout << endl;
            }
            for (int i = 1; i <= n - (m - 1); i++)
            {
                int cnt = 0;
                for (int j = 2;; j++)
                {
                    cnt++;
                    cout << j % m << " ";
                    if (cnt == m)
                        break;
                }
                cout << endl;
            }
        }
    }
    return 0;
}