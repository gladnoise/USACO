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
    setIO("diamond");
    
    int nd, k; cin >> nd >> k;

    vector<int> d(10001, 0);
    for (int i = 0; i < nd; i++) {
        int s; cin >> s;
        d[s]++;
    }
    
    int dct = 0;
    for (int i = 1; i <= k + 1; i++) {
        dct += d[i];
    }
    int ans = dct;
    for (int i = 2; i < 10001 - k; i++) {
        dct += -d[i - 1] + d[i + k];
        ans = max(ans, dct);
    }
    
    cout << ans << endl;

    return 0;
}
