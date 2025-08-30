#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n,k,q;
        cin >> n >> k >> q;
        double a[k],b[k];
        for(int i=0;i<k;i++) cin >> a[i];
        for(int i=0;i<k;i++) cin >> b[i];
        double avg[k],total[k];
        avg[0] = b[0]/a[0];
        for(int i=1;i<k;i++)
        {
            avg[i] = (b[i]-b[i-1])/(a[i]-a[i-1]);
        }
        total[0] = avg[0];
        for(int i=1;i<k;i++) total[i] = total[i-1]+avg[i];
        // for(int i =0;i<k;i++) cout << avg[i] << " ";
        // cout << endl;
        // for(int i =0;i<k;i++) cout << total[i] << " ";
        // cout << endl;
        while(q--)
        {
            int d;
            cin >> d;
            int x = 0;
            int y = -1;
            for(int i=0;i<k;i++)
            {
                if(a[i] == d)
                {
                    y = i;
                    break;
                }
                if(a[i] > d)
                {
                    x = i;
                    break;
                }  
            }
            double ans = 0;
            if(y != -1)
            {
                ans = b[y];
            }
            else if(x == 0)
            {
                ans = (double(d) * avg[x]);
            }
            else ans = (double(abs(d-a[x-1])) * avg[x]) + b[x-1];
            cout << int(ans) << " ";
        }
        cout << endl;
    }
    return 0;
}