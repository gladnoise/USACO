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
    //setIO("")

    int s, nc; cin >> s >> nc;

    vector<vector<int>> xyh(s, vector<int>(s, 0));
    vector<vector<int>> yzh(s, vector<int>(s, 0));
    vector<vector<int>> xzh(s, vector<int>(s, 0));


    int ans = 0;
    for (int i = 0; i < nc; i++) {
        int x, y, z; cin >> x >> y >> z;

        xyh[x][y]++;
        yzh[y][z]++;
        xzh[x][z]++;

        if (xyh[x][y] == s) {
            ans++;
        }
        if (yzh[y][z] == s) {
            ans++;
        }
        if (xzh[x][z] == s) {
            ans++;
        }

        cout << ans << endl;
    }

    return 0;
}
