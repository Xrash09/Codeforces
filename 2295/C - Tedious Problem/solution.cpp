#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin>>t;
while(t--){
ll n , x; cin>>n>>x;
 
vector<ll>a(n);
string s(n,'-');
int yes =1;
 
for(int i=0 ; i<n ;i++){
 
    cin>>a[i];
 
    if(i==0) s[i]='-';
    else if(i !=0&&a[i]==a[i-1]) s[i]='-';
    else if(i!=0 && (a[i-1]>a[i])&&( ((a[i]+x)>=a[i-1])&&((a[i]*x)>=a[i-1]))){
        if((a[i]+x) < a[i]*x){
        a[i]=a[i]+x;
        s[i]='+';
        }
        else{
        a[i]=a[i]*x;
        s[i]='*';
        }
    }
    else if(i!=0 && (a[i-1]>a[i])&& ((a[i]*x)>=a[i-1])){
        a[i]=a[i]*x;
        s[i]='*';
    }
    else if(i!=0 && (a[i-1]>a[i])&& ((a[i]+x)>=a[i-1])){
        a[i]=a[i]+x;
        s[i]='+';
    }
    else if(i!=0 && (a[i-1]<a[i])) s[i]='-';
    else yes =0;
}
 
if(yes) cout<< s<<'
';
else cout <<-1<<'
';
}
return 0;
}