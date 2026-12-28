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
    
    ll nq; cin >> nq;

    vector<ll> pows(200001, 1);
    for (int i = 1; i < 200001; i++) {
        pows[i] = (pows[i - 1] * 2) % (ll)(1e9 + 7);
    }

    for (ll q = 0; q < nq; q++) {
        string x; cin >> x;
        
        ll ans = 0, onezero = 0;
        for (ll i = 0; i < x.size(); i++) {
            ll k = x[i] - '0';
            if (k % 2 == 1) {
                if (x.size() - i - 2 == -1) ans += 1;
                else ans += 3 * pows[x.size() - i - 2];
            } 

            if (k == 0 || k == 1) {onezero++;}

            ans %= (ll)(1e9 + 7);
        }

        if (onezero != x.size()) ans++;

        cout << ans << endl;
    }

   return 0;
}
