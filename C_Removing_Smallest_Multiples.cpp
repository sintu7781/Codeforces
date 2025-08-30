#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    int t;
    cin >> t;
	while(t--){
        int n;
		cin >> n;
        string s;
        cin >> s;
        int a[n+1];
        int cost[n+1];
        ll ans = 0;
        for(int i = 0 ; i < n ; i++) a[i + 1] = (s[i] == '1');
		for(int i = n ; i >= 1 ; i--){
			for(int j = i ; j <= n ; j += i){
				if(a[j]) break;
				cost[j] = i;
			}
		}
		for(int i = 1 ; i <= n ; i++){
			if(!a[i]) ans += cost[i];
		}
		cout << ans << endl;
	}
	return 0;
}