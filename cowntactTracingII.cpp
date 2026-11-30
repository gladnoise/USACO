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
    //setIO("reduce");
    
    int n; cin >> n;
    string s; cin >> s;

    vector<int> ig; int ct = 0, minig = INT_MAX, maxd1 = INT_MAX, maxd2 = INT_MAX;
    bool fd = false;
    for (int i = 0; i < n; i++) {
        if (s[i] == '1') {
            ct++;
        } else if (ct > 0) {
            ig.push_back(ct);
            if (minig > ct && fd) {
                minig = ct;
            }
            ct = 0; fd = true;
            continue;
        }

        if (i == n - 1 && ct > 0) {
            ig.push_back(ct);
            maxd2 = ct - 1;
        }
    }

    if (s[0] == '1') {
        maxd1 = ig[0] - 1;
    }

    int maxd3 = (minig - 1)/2;
    int maxd = min(min(maxd1, maxd2), maxd3);

    int ans = 0;
    for (int i = 0; i < ig.size(); i++) {
        ans += max(1, (ig[i] - 1)/(1 + 2 * maxd) + 1);
    }

    cout << ans << endl;
    
    return 0;
}
