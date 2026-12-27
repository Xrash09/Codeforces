#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin>>t;
 
while(t--){
 
    ll x , k; cin>>x>>k;
    if(x>= k + k/2 && x<= (k+1)/2 +2*k)cout << "YES
";
    else cout << "NO
";
 
}
return 0;
} 