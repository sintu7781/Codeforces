#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--)
    {
        int a,b,l;
        vector<int>v;
        cin >> a;
        cin >> b;
        cin >> l;

        for(int i=1;i<=l;i++)
        {
            if(l%i==0)
            {
                v.push_back(i);
            }
        }
        for(int i:v)
        {
            while(l>q)
            {
                q = i*pow(a,j)*pow(b,k);
                if(q==l)
                {
                    count++;
                }
            }
        }

    }

    return 0 ;
}