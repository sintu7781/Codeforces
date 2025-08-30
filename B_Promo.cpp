#include<bits/stdc++.h>
using namespace std;

const int N = 1e6+7;
long long int p[N],ans[N];

int main(){
    int n,q;
    cin >> n >> q;
    for(int i=1;i<=n;i++)
    {
        cin >> p[i];
    }
    sort(p+1,p+n+1);
    reverse(p+1,p+n+1);
    long long sum;
    for(int i=1;i<=n;i++)
    {
        ans[i] = ans[i-1]+p[i];
    }
    while(q--)
    {
        sum = 0;
        int x,y;
        cin >> x >> y;
        sum = ans[x] - ans[x-y];
        cout << sum << endl;
    }

    return 0 ;
}