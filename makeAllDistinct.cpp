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
        ll n, k; cin >> n >> k;

        vector<vector<ll>> rem(abs(k));
        for (ll i = 0; i < n; i++) {
            ll x; cin >> x;

            rem[x%k].push_back(x);
        }
        
        ll ans = 0;
        if (k < 0) {
            for (vector<ll> a : rem) {
                map<ll, ll, greater<ll>> counts;
                for (ll x : a) {
                    counts[x]++;
                }

                for (const auto& [val, count] : counts) {
                    if (count > 1) {
                        counts[val + k] += count - 1;
                        ans += (count - 1);
                    }
                }
            }
        } else {
            for (vector<ll> a : rem) {
                map<ll, ll> counts;
                for (ll x : a) {
                    counts[x]++;
                }

                for (const auto& [val, count] : counts) {
                    if (count > 1) {
                        counts[val + k] += count - 1;
                        ans += (count - 1);
                    }
                }
            }
        }
        

        cout << ans << endl;
    }

   return 0;
}
