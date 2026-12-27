#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin>>t;
 
while(t--){
    ll n ; cin>>n;
    vector<ll> p(n+1);
    ll x;
    for(ll i =0 ; i<n;i++){
    cin>> x;
    p[x]=i;
    }
    ll sum=abs(p[n]);
 
    for(ll i =n; i>1;i--) sum +=abs(p[i]-p[i-1]);
 
    cout <<  sum <<'
';
 
}
return 0;
}