#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,m;
        cin >> n >> m;
        long long  a[n][m];
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                cin >> a[i][j];
            }
        }
        long long maxSum = 0;
        for(int i=0;i<n;i++)
        {
            long long sum = 0;
            for(int j=0;j<m;j++)
            {
                int c = i;
                int b = j;
                while(c < n && b < m)
                {
                    sum += a[c][b];
                    c++;
                    b++;
                }
                c = i;
                b = j;
                while(c >= 0 && b >= 0)
                {
                    sum += a[c][b];
                    c--;
                    b--;
                }
                c = i;
                b = j;
                while(c < n && b >= 0)
                {
                    sum += a[c][b];
                    c++;
                    b--;
                }
                c = i;
                b = j;
                while(c >= 0 && b < m)
                {
                    sum += a[c][b];
                    c--;
                    b++;
                }
                sum -= 3*a[i][j];
                // cout << sum << " ";
                maxSum = max(maxSum,sum);
                sum = 0;
            }
            // cout << endl;
            
        }
        cout << maxSum << endl;
    }
    return 0;
}