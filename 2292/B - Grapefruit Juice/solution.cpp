#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin>>t;
 
while(t--){
 
    ll n , k ,p; cin>> n >> k>>p;
    vector<ll> a(n); for(ll i=0 ;i<n;i++)cin>> a[i];
    sort(a.begin(), a.end());
 
    vector<ll> sum(n);sum[0]=a[0];
   
 
    for(int i=1;i<n;i++) sum[i]= sum[i-1]+a[i];
    ll best=sum[n-1];
    for(ll i=1; i*k<=n;i++){
        ll j= i*k;
        ll e= sum[n-1] - sum[j-1];
        best=max(best, e+i*p);
    }
 
    cout << best <<'
';
 
}
 
return 0;
}