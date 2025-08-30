#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int s;
        cin >> s;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int maxlen = INT_MIN;
        int sum = 0;
        int i = 0;
        int j = 0;
        while (j < n)
        {
            sum += a[j];
            if (sum == s)
            {
                maxlen = max(maxlen, j - i + 1);
            }
            while (sum > s)
            {
                sum = sum - a[i];
                i++;
            }
            j++;
        }
        int mini = -1;
        if (maxlen != INT_MIN)
        {
            mini = n - maxlen;
        }
        cout << mini << endl;
    }
}