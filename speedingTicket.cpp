#include <bits/stdc++.h>
using namespace std;

void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    setIO("speeding");
    
    int rn, bn; cin >> rn >> bn;

    vector<int> r(100, 0);
    int crs = 0;
    for (int i = 0; i < rn; i++) {
        int l, sl; cin >> l >> sl;
        for (int k = 0; k < l; k++) {
            r[crs] = sl;
            crs++;
        }
    }

    int mover = 0;
    crs = 0;
    for (int i = 0; i < bn; i++) {
        int l, bs; cin >> l >> bs;
        for (int k = 0; k < l; k++) {
            mover = max(mover, (bs - r[crs]));
            crs++;
        }
    }

    cout << mover << endl;

    return 0;
}

