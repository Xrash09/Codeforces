#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
ll sum =0;
int n ; cin  >> n; int q ; cin >> q; 
 
vector<int> a(n); vector<ll> count(n+2, 0);
for(int i=0 ; i<n; i++){
    cin >> a[i];
}
for(int i =0 ; i <q ; i++){
    int l; int r;
    cin >> l ; cin >> r;
    ++count[l]; --count[r+1];
}
 
for (int i = 1; i <= n; i++) {
    count[i] += count[i - 1];
}
 
sort(a.begin(), a.end(), greater<int>());
sort(count.begin() + 1, count.begin() + n + 1, greater<ll>());
 
for(int i =0 ; i <n ; i++){
    sum += a[i]*count[i+1];
}
cout << sum;
return 0;
}