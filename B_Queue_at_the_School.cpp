#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,t;
    cin >> n >> t;
    string s;
    cin >> s;
    for(int j=0;j<t;j++)
    {
        int i=0;
        while(i < n-1)
        {
            if(s[i] == 'B')
            {
                if(s[i+1] == 'G')
                {
                    swap(s[i],s[i+1]);
                    i++;
                }
            }
            i++;
        }
    }
    cout << s;
    return 0 ;
}