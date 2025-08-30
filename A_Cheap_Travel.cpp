#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m,a,b;
    cin >> n >> m >> a >> b;

    int total = 0;
    
        if(b/m<a) 
        {
            total = n/m * b;
            if(n%m * a < b) total += n%m *a;
            else total += b;
        }

        else total = n*a;

        cout << total;
    
    return 0;
}