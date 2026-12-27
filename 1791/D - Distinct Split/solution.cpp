#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t ; cin >>t;
while(t--){
 
    int n; string s ; cin >> n >> s;
    vector<int> fr(26,0); vector<int> fl(26,0);
    int dr=0, dl=0, ans=0;
 
    for(char c :s){
        if(fr[c-'a']++ ==0) dr++;
    }
 
    for(char c : s){
        if(fl[c-'a']++ ==0)dl++;
        fr[c-'a']--;
        if(fr[c-'a']==0) dr--;
        
        ans = max(ans, dl+dr);
    }
 
    cout << ans <<'
';
}
 
return 0;
}