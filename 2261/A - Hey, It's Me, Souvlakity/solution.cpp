#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
ios_base::sync_with_stdio(false);
cin.tie(NULL);
 
int t ; cin >> t;
 
while(t--){
 
    int n ; cin  >> n;
    string s; cin >> s;
 
    int countone=0, first =-1 , last =-1;
    for (int i = 0; i < n; i++) {
    if (s[i] == '1') {
            countone++;
            if (first ==-1) first =i;
            last =i;
        }
 
    }
 
    if(countone == 1) cout << 0 << "
";
    else if(countone ==2) cout << 1 << "
";
    else cout << last - first  << "
";
 
}
 
return 0;
}