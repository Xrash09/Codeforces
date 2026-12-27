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
        ll n, k, q;
        cin >> n >> k >> q;
        ll fin = 0;
        ll cur = 0;
        for (ll i = 0; i < n; i++)
        {
            ll temp;
            cin >> temp;
            if (temp <= q)
                cur++;
            else
            {
                if (cur >= k)
                {
                    ll m = cur - k + 1;
                    fin += m * (m + 1) / 2;
                    
                }
                cur = 0;
            }
        }
        if (cur >= k)
        {
            ll m = cur - k + 1;
            fin += m * (m + 1) / 2;
            cur = 0;
        }
        cout << fin << '
';
    }
 
    return 0;
}