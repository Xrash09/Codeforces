#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
bool slayy(ll k , ll h , vector<ll> a){
 
    ll damage =0; int n = a.size();
 
    for(int i=1 ; i<n; i++){
        damage += min(k,a[i]- a[i-1]);
    }
    damage += k;
 
    return damage >= h;
}
 
ll wewantk(ll h, vector<ll> a ){
 
    ll s =1 ,  ans=0, e=h; 
 
    while(s<= e){
        ll mid= s+ (e-s)/2;
 
        if(slayy(mid ,h, a)){
            ans = mid ; e = mid-1;
        }
        else{
            s= mid+1;
        }
    }
    return ans;
}
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t ; cin >>t;
 
 
while(t--){
    ll n , h ; cin >> n >> h;
 
    vector<ll> a(n);
 
    for(int i=0 ; i <n ; i++) cin >> a[i];
 
    cout << wewantk(h,a ) << "
";
 
}
 
return 0;
}