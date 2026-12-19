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
    //setIO("");
    int nc, na, nm; cin >> nc >> na >> nm;

    vector<int> afloor(na + 1);
    for (int i = 0; i < na; i++) {
        cin >> afloor[i];
    }
    afloor[na] = nc;

    vector<ll> ans(nc, -1);

    for (int i = 0; i < na; i++) {
        ll d = afloor[i + 1] - afloor[i];

        for (ll cow = afloor[i]; cow < afloor[i + 1]; cow++) {
            ll itime = cow - afloor[i];
            
            ll fpos = cow;
            if (nm > itime) {
                ll rtime = nm - itime;
                ll jumps = (rtime + d - 1) / d; 
                fpos = (cow + jumps * d) % nc;
            }

            ans[fpos] = cow;
        }
    }

    for (int i = 0; i < nc - 1; i++) {
        cout << ans[i] << " ";
    }
    cout << ans[nc - 1] << endl;

    return 0;
}


