#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
int bins( vector<ll>& prefmax,ll k){
    ll l =0 , h = prefmax.size()-1;
    int ans = -1;
 
    while(l<=h){
 
        ll m = l +(h-l)/2;
        if (prefmax[m]<= k){
            ans = m; l = m+1;
        }
        else h = m -1;
 
    }
    return ans;
}
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin >>t;
 
while (t--){
 
    ll n , q ; cin >> n >> q;
    vector<ll> a(n);
    vector<ll> prefsum(n);
    vector<ll> prefmax(n);
 
    for(int i =0 ; i <n ; i++){
 
        cin >> a[i];
        prefsum[i] = (i == 0 ? a[i] : prefsum[i - 1] + a[i]);
        prefmax[i] = (i == 0 ? a[i] : max(prefmax[i - 1], a[i]));
    }
    
    while(q--){
        ll k ; cin >> k;
 
        ll index = bins(prefmax , k);
 
        if (index == -1) cout << 0 << " ";
        else cout << prefsum[index] << " ";
    }
    cout << "
";
}
 
return 0;
}