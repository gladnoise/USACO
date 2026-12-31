#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first
#define ll long long

// void setIO(string s) {
//     ios_base::sync_with_stdio(0); cin.tie(0);
//     freopen((s + ".in").c_str(), "r", stdin);
//     freopen((s + ".out").c_str(), "w", stdout);
// }

int main() {
    //setIO("");

    int nq; cin >> nq;

    for (int q = 0; q < nq; q++) {
        int nc; cin >> nc;

        unordered_map<ll, int> f; ll maxh = 0;
        for (int i = 0; i < nc; i++) {
            ll h; cin >> h;
            f[h]++;
            maxh = max(h, maxh);
        }

        ll ans = 1;
        for (const auto& [h, ct] : f) {
            if (ct >= 2 && h != maxh) {
                ans += 2;
            }
        }

        cout << ans << endl;
    }
    
   return 0;
}
