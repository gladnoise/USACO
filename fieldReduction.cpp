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
    setIO("reduce");
    
    int nc; cin >> nc;

    vector<pair<int, int>> c(nc);
    for (int i = 0; i < nc; i++) {
        cin >> c[i].f >> c[i].s;
    }

    int corn[4] {}; //minx, maxx, miny, maxy index
    for (int i = 0; i < nc; i++) {
        if (c[i].f < c[corn[0]].f) corn[0] = i;
        if (c[i].f > c[corn[1]].f) corn[1] = i;
        if (c[i].s < c[corn[2]].s) corn[2] = i;
        if (c[i].s > c[corn[3]].s) corn[3] = i;
    }

    long long ans = LLONG_MAX;
    for (int i : corn) {
        int minx = INT_MAX, maxx = 0, miny = INT_MAX, maxy = 0;
        for (int j = 0; j < nc; j++) {
            if (j == i) continue;

            minx = min(minx, c[j].f);
            maxx = max(maxx, c[j].f);
            miny = min(miny, c[j].s);
            maxy = max(maxy, c[j].s);
        }

        ans = min(ans, static_cast<long long>(maxx - minx) * (maxy - miny));
    }

    cout << ans << endl;
    
    return 0;
}
