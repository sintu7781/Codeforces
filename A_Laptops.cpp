#include<bits/stdc++.h>
using namespace std;

bool compare(const pair<int,int> &a, const pair<int,int> &b) {
    return a.first < b.first;
}

int main(){
    int n;
    cin >> n;
    vector<pair<int,int>> p;
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin >> a >> b;
        p.push_back(make_pair(a,b));
    }
    sort(p.begin(),p.end(), compare);
    bool flag = false;
    for(int i=0;i<n-1;i++)
    {
        if(p[i].second > p[i+1].second && p[i].first != p[i+1].first)
        {
            flag = true;
            break;
        }
    }
    if(flag) cout << "Happy Alex\n";
    else cout << "Poor Alex\n";
    
    return 0 ;
}