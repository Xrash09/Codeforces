#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin >> t;
    while (t--) {
        int n, m; cin >> n >> m;   // m = 0 in this version
 
        if (n == 1) {              // only one spot, nothing to distinguish
            cout << 0 << "
";
            continue;
        }
 
        int k = (n + 1) / 2;       // ceil(n/2)
        cout << k << "
";
        for (int i = 1; i <= k; i++)
            cout << i << " " << i + k - 1 << "
";
    }
    return 0;
}