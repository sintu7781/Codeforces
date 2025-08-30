#include <bits/stdc++.h>
using namespace std;
const int N = 2007;
int n;
int arr[N][N];
int c[N];
int q;
int main()
{
// #ifndef ONLINE_JUDGE
//     freopen("intput.txt", "r", stdin);
//     freopen("output.txt", "w", stdout);
// #endif
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        cin >> n;
        for (int i = 1; i <= n; i++)
        {
            cin >> arr[0][i];
        }
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
                c[j] = 0;
            for (int j = 1; j <= n; j++)
                c[arr[i - 1][j]]++;
            for (int j = 1; j <= n; j++)
                arr[i][j] = c[arr[i - 1][j]];
        }

        cin >> q;
        for (int i = 0; i < q; i++)
        {
            int x, k;
            cin >> x >> k;
            k = min(k, n);
            cout << arr[k][x] << endl;
        }
    }
    return 0;
}