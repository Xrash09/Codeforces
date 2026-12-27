#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin >>t;
while(t--){
    ll n , x; cin >> n >> x;
    vector<ll> a(n);
    for(ll i=0 ; i<n;i++) cin>> a[i];
 
    ll v=0;
 
    int c=0;
    ll minval =a[0],maxval =a[0];
    for (int i = 1; i < n; ++i) {
        minval = min(minval, a[i]);
        maxval = max(maxval, a[i]);
 
        if(maxval - minval > 2*x){
            c++;
            minval = a[i];
            maxval =a[i];
        }
    }
    cout << c <<"
";
 
 
}
 
return 0;
}