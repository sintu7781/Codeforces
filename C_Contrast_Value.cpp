#include<bits/stdc++.h>
using namespace std;

int main() {
    #ifndef ONLINE_JUDGE
    freopen("intput.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int arr[n];
        int contrast = 0;
        cin >> arr[0];
        int j = 0;
        int x;
        for (int i = 1; i < n;i++) {
            cin >> x;
            if(arr[j] != x)
                arr[++j] = x;
        }
            if (j == 0)
                cout << 1 << endl;
            else
            {
                int ans = 2;
                for (int i = 1; i < j; i++)
                {
                    if ((arr[i] < arr[i+1] && arr[i] < arr[i-1]) || (arr[i] > arr[i+1] && arr[i] > arr[i-1]))
                        ans++;
                }
                cout << ans << endl;
            }
    }
    return 0;
}