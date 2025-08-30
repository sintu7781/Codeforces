#include<bits/stdc++.h>
using namespace std;
int t;
int main(){
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		if(n==2){
			cout<<"0 1"<<endl;
			continue;
		}
		int x=n-1;
		int cnt=-1;
		while(x){
			x/=2;
			cnt++;
		}
		int k=pow(2,cnt);
		for(int i=1;i<k;i++){
			cout<<i<<" "; 
		}
		cout<<0<<" "<<k<<" ";
		for(int i=k+1;i<n;i++){
			cout<<i<<" ";
		}
		cout<<endl;
	}
	return 0;
} 