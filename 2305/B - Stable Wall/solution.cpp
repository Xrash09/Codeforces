#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin>>t;
while(t--){
    int n , m ; cin>>n>>m;
    vector<string>s(n);
    vector<vector<int>> b(n,vector<int>(2,0));
 
    for(int i=0; i<n;i++){
        cin>>s[i];
        for(char c : s[i]){
            if(c == '#') b[i][0]++;
        }
        b[i][1]=i;
    }
 
    sort(b.begin(), b.end());
    int yes=1;
 
    for(int i=0; i<n-1;i++){
        for(int j =0 ; j<m;j++)
        if(s[b[i][1]][j] =='#' && s[b[i+1][1]][j] =='.') yes=0;
    }
 
    cout << (yes ? "YES
" : "NO
");
 
}
 
return 0;
}