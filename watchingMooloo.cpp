#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first
#define ll long long

void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    //setIO("photo");
    ll nd, ic; cin >> nd >> ic;

    ll ans = ic + 1;
    ll lCost = ans, prevD; cin >> prevD;
    for (int i = 1; i < nd; i++) {
        ll d; cin >> d;

        ll extCost = d - prevD;

        if (extCost < ic + 1) {
            lCost += d - prevD;
            ans += extCost;
        } else {
            lCost = ic + 1;
            ans += ic + 1;
        }

        prevD = d;

    }

    cout << ans << endl;
}


