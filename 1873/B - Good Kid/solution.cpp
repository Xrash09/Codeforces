#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t; cin >> t;
 
while(t--){
    int n ; cin >> n; ll prod =1, mini = 0;
    vector<int> a(n); for(int i =0 ; i<n ; i++){
        cin >> a[i];
        if(a[i]<a[mini]) mini = i;
    } a[mini]++;
 
    for(int i=0 ; i<n ; i++){
        prod *= a[i];
    }
    cout << prod <<"
";
}
return 0;
}