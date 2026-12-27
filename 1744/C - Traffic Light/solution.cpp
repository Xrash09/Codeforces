#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
 
    while (t--)
    {
 
        int n;
        char c;
        cin >> n >> c;
        string s;
        cin >> s;
        string t = s;
        s = s + t;
        int maxi = 0;
        int ng = -1;
 
        for (int i = 2 * n - 1; i >= 0; i--)
        {
            if (s[i] == 'g')
                ng = i;
            else if (s[i] == c)
                maxi = max(maxi, ng - i);
        }
 
        cout << maxi << '
';
    }
 
    return 0;
}