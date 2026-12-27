#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
 
int gcd(int a , int b){
 
    for(int i=a; i>=1;i--){
        if(a%i==0 && b%i==0) return i;
    }
    return 1;
}
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin >>t;
 
while(t--){
 
    int l , a ,b; cin>>l >>a>>b;
    int ideal =0;
    int gcda = gcd(a, l);
    int gcdb = gcd(b, l);
 
    for(int i =0 ; i<l; i++){
 
        if(i%gcda==0 && i%gcdb==0){
            ideal++;
        }
 
    }
    cout << ideal <<'
';
 
}
 
return 0;
}