#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t ; cin>>t;
 
while(t--){
 
    ll n ; cin>>n; string s; cin >> s;
 
    int check=0;
    if(n%2==1)check =0;
        
    else {
       for(int i=0 ; i<n-1;i++){
            if(s[i]==s[i+1]) {check =1;break;} 
       }
    }
    if(check==1) cout << "YeS
";
    else cout << "nO
";
}
return 0;
}