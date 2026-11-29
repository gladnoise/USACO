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
    setIO("measurement");
    int n; cin >> n;

    vector<tuple<int, string, int>> log(n);
    for (int i = 0; i < n; i++) {
        cin >> get<0>(log[i]) >> get<1>(log[i]) >> get<2>(log[i]);
    }

    sort(log.begin(), log.end());

    int m = 0, e = 0, b = 0; 
    string dis = ""; int ans = 0;
    for (int i = 0; i < n; i++) {
        if (get<1>(log[i]) == "Mildred") {
            m += get<2>(log[i]);
        } else if (get<1>(log[i]) == "Bessie") {
            b += get<2>(log[i]);
        } else {
            e += get<2>(log[i]);
        }

        if (m > b && m > e) {
            if (dis != "m") ans++; dis = "m";
        } else if (e > b && e > m) {
            if (dis != "e") ans++; dis = "e";
        } else if (b > e && b > m) {
            if (dis != "b") ans++; dis = "b";
        } else if (e == b && b > m) {
            if (dis != "eb") ans++; dis = "eb";
        } else if (e == m && m > b) {
            if (dis != "em") ans++; dis = "em";
        } else if (m == b && b > e) {
            if (dis != "mb") ans++; dis = "mb";
        } else if (e == b && e == m) {
            if (dis != "emb") ans++; dis = "emb";
        }
    }

    cout << ans << endl;

    return 0;
}
