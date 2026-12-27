#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin>>t;
 
while(t--){
 
    int n; cin>>n;
    vector<ll> s(n);
    for(int i =0; i<n; i++)cin>> s[i];
 
    ll tc=1;
    vector<ll> p(n);ll k=0;
    int yes=1;
    
    for(int j=0; j<n;j++){
        while(j+1<n && s[j]==s[j+1]){ tc++;j++;}
 
 
        if(tc<2) {yes =0;break;}
        else{
            for(ll q=0; q<tc; q++){
            p[k+q] = k +tc-q;
        }
        if(tc%2 ==1) swap(p[k+tc/2],p[k+tc/2 -1]);
        }
        k+=tc;
        tc=1;
        }
    if(!yes) cout <<"-1";
    else for(ll i =0; i<n;i++) cout << p[i] <<' ';
    cout <<'
';
}
 
 
 
return 0;
}