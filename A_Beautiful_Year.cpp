#include<bits/stdc++.h>
using namespace std;

bool check(int i)
{
    string s;
    int x =1;
    while(1)
    {
        s = to_string(i);
        for(int j=0;j<3;j++)
        {
            for(int k=j+1;k<4;k++)
            {
                if(s[j] == s[k]) return false;
            }
        }
        return true;
    }
    
}

int main(){
    int y,x;
    cin >> y;
    for(int i=y+1;y<9877;i++)
    {
        if(check(i))
        {
            x=i;
            break;
        }
    }
    cout << x;
    return 0 ;
}   