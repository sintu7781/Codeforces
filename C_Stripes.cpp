#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        string s[8];
        bool last = false;
        char stripes;
        for(int i=0;i<8;i++)
        {
            cin >> s[i];
        }
        for(int i=0;i<8;i++)
        {
            if(s[i][0] == 'R')
            {
                for(int j=0;j<8;j++)
                {
                    if(s[i][j] == 'R')
                    {
                        stripes = 'R';
                        last = true;
                    }
                    else
                    {
                        last = false;
                        break;
                    }
                }
            }
            if(last) break;
        }
        if(!last)
        {
            for(int i=0;i<8;i++)
            {
                if(s[0][i] == 'B')
                {
                    for(int j=0;j<8;j++)
                    {
                        if(s[j][i] == 'B')
                        {
                            stripes = 'B';
                            last = true;
                        }
                        else
                        {
                            last = false;
                            break;
                        }
                    }
                }
            }
        }
        cout << stripes << endl;
    }
    return 0 ;
}