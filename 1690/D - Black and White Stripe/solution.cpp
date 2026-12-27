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
 
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
 
        int wc = 0;
        for (int i = 0; i < k; i++)
        {
            if (s[i] == 'W')
                wc++;
        }
 
        int minw = wc;
        for (int i = k; i < n; i++)
        {
            if (s[i] == 'W')
                wc++;
            if (s[i - k] == 'W')
                wc--;
            minw = min(minw, wc);
        }
        cout << minw << '
';
    }
 
    return 0;
}