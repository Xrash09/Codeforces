#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
ll smallestPrimeFactor(ll n)
{
    if (n % 2 == 0)
        return 2;
    for (ll j = 3; j * j <= n; j += 2)
    {
        if (n % j == 0)
            return j;
    }
    return n;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    ll n;
    cin >> n;
 
    ll sub = 0;
    while (!(n<=0))
    {
        n -= smallestPrimeFactor(n);
        sub++;
    }
    sub += n/2;
    cout << sub << "
";
    return 0;
}