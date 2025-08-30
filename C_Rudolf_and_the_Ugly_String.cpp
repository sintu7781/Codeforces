#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        int n,count = 0;
        string s;
        cin >> n;
        cin >> s;
        for(int i=0;i<n-2;i++)
        {
            if(s[i] == 'm')
            {
                if(s[i+1] == 'a')
                {
                    if(s[i+2] == 'p')
                    {
                        count++;
                        if(s[i+3] == 'i')
                        {
                            if(s[i+4] == 'e')
                            {
                                count--;
                            }
                        }
                    }
                }
            }
            if(s[i] == 'p')
            {
                if(s[i+1] == 'i')
                {
                    if(s[i+2] == 'e')
                    {
                        count++;
                    }
                }
            }
        }
        cout << count << endl;
    }
    return 0 ;
}