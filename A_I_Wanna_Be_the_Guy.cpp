#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k,l,a[100],b[100];
    set<int> s;
    cin >> n;
    cin >> k;
    for(int i=0;i<k;i++)
    {
        cin >> a[i];
        s.insert(a[i]);
    }
    cin >> l;
    for(int i=0;i<l;i++)
    {
        cin >> b[i];
        s.insert(b[i]);
    }
    

    if(s.size() == n) cout << "I become the guy.";
    else cout << "Oh, my keyboard!";

    return 0 ;
}