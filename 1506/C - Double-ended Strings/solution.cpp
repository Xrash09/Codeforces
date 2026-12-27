#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin>>t;
 
while(t--){
    string a, b; cin>>a >>b;
    int alen = a.length();
    int blen = b.length();
    int maxi=0;
    for(int i=0 ; i<=min(alen, blen); i++){
 
        for(int j=0;j<=alen-i;j++){
            for(int k =0 ; k<=blen-i;k++){
 
                if(a.substr(j,i)==b.substr(k,i)){
                    maxi = max(maxi,i);
                }
            }
        }
    }
    cout<< alen+blen- 2*maxi<<'
';
}
 
return 0;
}