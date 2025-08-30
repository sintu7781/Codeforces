#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    if(n==1)
    {
        cout << "I hate it";
    }
    else
    {
        for(int i=1;i<n;i++)
        {
            if(i%2==1)
            {
                cout << "I hate that ";
            }
            else
            {
                cout << "I love that ";
            }
        }
    }
    if(n%2==1 && n != 1) cout << "I hate it";
    else if(n%2 == 0 && n != 1) cout << "I love it";
    return 0 ;
}