#include<bits/stdc++.h>
using namespace std;

char toLowerCase(char ch)
{
    if(ch >= 'a' && ch <= 'z') return ch;
    else return ch + 'a' - 'A';
}

bool solve(char s[],char str[],int n)
{
    for(int i=0;i<n;i++)
    {
        if(s[i] != str[i])
        {
            return false;
        }
    }
    return true;
}

bool solve1(char s[], char str[],int n)
{
    int x=1;
    for(int i=0;i<n;i++)
    {
        if(s[i] > str[i])
        {
            return true;
        }
        else if(s[i] < str[i])
        {
            return false;
        }
        else x=0;
    }
    
}

int main(){
    string s1,s2;
    cin >> s1 >> s2;
    int n = s1.size();
    char s3[100] = "";
    char s4[100] = "";
    for(int i=0;i<s1.size();i++)
    {
        s3[i] = toLowerCase(s1[i]);
        s4[i] = toLowerCase(s2[i]);
    }
    // for(int i=0;i<n;i++)
    // {
    //     cout << s3[i];
    // }
    // cout << endl;
    // for(int i=0;i<n;i++)
    // {
    //     cout << s4[i];
    // }
    if(solve(s3,s4,n))
    {
        cout << "0";
    }
    else
    {
        if(solve1(s3,s4,n))
        {
            cout << "1";
        }
        else
        {
            cout << "-1";
        }
    }
}