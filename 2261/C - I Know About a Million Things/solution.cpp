#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t ; cin >> t;
 
while(t--){
 
    ll n; cin >> n; ll odd=0, even=0;
 
    for(int i=0 ; i<n; i++){
 
        ll a ; cin >> a;
 
        if(a%2 ==0){
            even++;
        }
        else odd++;
    }
 
    if((odd==1 && even ==1) || (odd==3 && even ==0 )){
        cout << "Larpity
";
    }
    else cout << "Moggity
";
}
 
return 0;
}