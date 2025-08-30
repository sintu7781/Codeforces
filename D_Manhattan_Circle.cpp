#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, m;
        cin >> n >> m;
        char a[n][m];
        for (int i = 0; i < n;i++)
        {
            for (int j = 0; j < m;j++)
            {
                cin >> a[i][j];
            }
        }
        int maxi = 0;
        int row = 0;
        for (int i = 0; i < n;i++)
        {
            int count = 0;
            for (int j = 0; j < m;j++)
            {
                if(a[i][j] == '#')
                    count++;
            }
            if(count > maxi)
            {
                maxi = count;
                row = i;
            }
        }
        int x = 0;
        int y = 0;
        for (int i = 0; i < m;i++)
        {
            if(a[row][i] == '#')
            {
                x = i;
                break;
            }
        }
        for (int i = m-1; i >= 0;i--)
        {
            if(a[row][i] == '#')
            {
                y = i;
                break;
            }
        }
        int col = (x + y) / 2;
        cout << row + 1 << " " << col + 1 << endl;
    }
    return 0;
}