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
    setIO("ctiming");
    
    int d, h, m; cin >> d >> h >> m;

    int ans = (d - 11) * 24 * 60 + h * 60 + m - 671;

    cout << ans << endl;

    return 0;
}
