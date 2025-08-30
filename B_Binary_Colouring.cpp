#include <iostream>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;

        vector<int> a;
        while(x)
        {
            if(x%2 == 0)
                a.push_back(0);
            else if((x&2) == 0)
            {
                a.push_back(1);
                x -= 1;
            }
            else
            {
                a.push_back(-1);
                x += 1;
            }
            x /= 2;
        }
        cout << a.size() << endl;
        for (int i = 0; i < a.size();i++)
            cout << a[i] << " ";
        cout << endl;
    }
    return 0;
}
