#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t ; cin>>t;
while(t--){
int n ; cin>>n;
 
int m =INT_MAX;
int x;
for(int i =0 ; i<n;i++){
    cin>>x;
    if(x%3 != 2) m= min(m ,x);
    }
    if(m !=INT_MAX) cout << m<<'
';
    else cout << -1<<'
';
}
return 0;
}