#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first
#define IMA INT_MAX
#define IMI INT_MIN


void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    //setIO("reduce");
    
    int n; cin >> n;
    
    vector<pair<int,char>> c(n);
    for (int i = 0; i < n; i++) {
       cin >> c[i].s >> c[i].f;
    }

    sort(c.begin(), c.end());

    vector<int> ll(n, 0), lr(n, 0);
    for (int i = 1; i < n; i++) {
        ll[i] += ll[i - 1];
        if (c[i - 1].s == 'L') {
            ll[i]++;
        }
    }
    for (int i = n - 2; i >= 0; i--) {
        lr[i] += lr[i + 1];
        if (c[i + 1].s == 'G') {
            lr[i]++;            
        }
    }

    int ans = IMA;
    for (int i = 0; i < n; i++) {
        ans = min(ans, lr[i] + ll[i]);
    }

    cout << ans << endl;
    
    return 0;
}
