#include <bits/stdc++.h>
using namespace std;
     
int main()
{
    int t;
    cin >> t;
    while(t--) {
        int n;
        int x=0, y=0;
    	cin >> n;
        int a[n + 1],b[n + 1];
        for(int i=1; i<=n; i++) cin >> a[i];
    	for(int i=1; i<=n; i++) cin >> b[i];
    	for(int i=1; i<=n; i++){
			if(a[i]==1 && b[i]==1)
			continue;
    			
    		if(a[i]==1) x++;
    		if(b[i]==1) y++;
    	}
    	for(int i=1; i<=n; i++){
    		if(a[i]==-1 && b[i]==-1){
				if(x > y) x--;
    			else y--;
    		}
    	}
    	for(int i=1; i<=n; i++){
    		if(a[i]==1 && b[i]==1){
				if(x < y) x++;
    			else y++;
    	    }
    	}
    	cout << min(x, y) << "\n";
    }
}