#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first

void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    setIO("badmilk");
    
    int np, nm, nl, ns; cin >> np >> nm >> nl >> ns;

    vector<vector<int>> log(nl, vector<int>(3));
    vector<set<int>> md(nm + 1); 
    for (int i = 0; i < nl; i++) {
        cin >> log[i][0] >> log[i][1] >> log[i][2];
       md[log[i][1]].insert(log[i][0]);
    }

    vector<set<int>> posm(nm + 1);
    for (int i = 0; i < ns; i++) {
        int p, t; cin >> p >> t;

        for (int j = 0; j < nl; j++) {
            if (log[j][0] == p && log[j][2] < t) {
                posm[log[j][1]].insert(log[j][0]);
            }
        }
    }

    int ans = 0;
    for (int i = 0; i < nm + 1; i++) {
        if (posm[i].size() == ns) {
            ans = max(static_cast<int>(md[i].size()), ans);
        }
    }

    cout << ans << endl;

    return 0;
}
