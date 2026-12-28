#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int  t; cin>>t;
 
while(t--){
 
int n; cin>>n;
 
int cur=1,mx=1;
vector<int> a(n);for(int i=0; i<n;i++)cin>>a[i];
vector<int> b(n);for(int i=0; i<n;i++)cin>>b[i];
vector<int> la(2*n+1,0);vector<int> lb(2*n+1,0);
 
int c=1;
 
for(int i=1;i<n;i++){
 
    if(a[i]==a[i-1])c++;
    else{
        la[a[i-1]]=max(la[a[i-1]], c);
        c=1;
    }
    
}
la[a[n - 1]] = max(la[a[n - 1]], c);
 
c=1;
 
for(int i=1;i<n;i++){
 
    if(b[i]==b[i-1])c++;
    else{
        lb[b[i-1]]=max(lb[b[i-1]], c);
        c=1;
    }
 
}
    lb[b[n-1]]=max(lb[b[n-1]], c);
 
for(int i =1;i<2*n+1;i++){
    mx= max(la[i]+lb[i],mx);
}
cout << mx << '
';
}
return 0;
}