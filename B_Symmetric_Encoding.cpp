#include<bits/stdc++.h>
using namespace std;

std::string sortAndRemoveDuplicates(const std::string& input) {
    
    std::string sortedString = input;
    
    
    std::sort(sortedString.begin(), sortedString.end());

    
    auto last = std::unique(sortedString.begin(), sortedString.end());
    sortedString.erase(last, sortedString.end());

    return sortedString;
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        string t = sortAndRemoveDuplicates(s);
        map<char,char> m;
        int j = t.size()-1;
        for(int i=0;i<t.size();i++)
        {
            m[t[i]] = t[j--];
        }
        for(int i=0;i<n;i++)
        {
            cout << m[s[i]];
        }
        cout << endl;
    }
    return 0;
}