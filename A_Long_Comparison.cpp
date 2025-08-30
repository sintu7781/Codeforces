#include<bits/stdc++.h>
using namespace std;

int result(string s1, string s2)
{
    int i=0;
    int j=0;
    while(i < s1.size() && j < s2.size())
    {
        //cout << 1 << " ";
        if(s1[i] > s2[j]) return 1;
        else if(s1[i] < s2[j]) return -1;
        i++;
        j++;
    }
    while(i < s1.size())
    {
        //cout << 2 << " ";
        if(s1[i] > '0') return 1;
        i++;
    }
    while(j < s2.size())
    {
        //cout << 3 << " ";
        if(s2[j] > '0') return -1;
        j++;
    }
    return 0;
}

int main(){
    int t;
    cin >> t;
    while(t--)
    {
        long long int x1,x2,p1,p2;
        cin >> x1 >> p1 >> x2 >> p2;
        if(p1 > p2)
        {
            p1 -= p2;
            p2 = 0;
        }
        else
        {
            p2 -= p1;
            p1 = 0;
        }
        string s1 = to_string(x1);
        string s2 = to_string(x2);
        int len1 = s1.size();
        int len2 = s2.size();
        
        long long int x = len1 + p1;
        long long int y = len2 + p2;
        if(x > y) cout << ">\n";
        else if(x < y) cout << "<\n";
        else
        {
            int cmp = result(s1,s2);
            if(cmp == 1) cout << ">\n";
            else if(cmp == -1) cout << "<\n";
            else cout << "=\n";
        }
    }
    return 0 ;
}