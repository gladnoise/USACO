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
    setIO("paint");
    
    int fs, fe, bs, be; cin >> fs >> fe >> bs >> be;

    vector<int> f(101, 0);
    for (int i = fs; i < fe; i++) {
        f[i]++;
    }
    for (int i = bs; i < be; i++) {
        f[i]++;
    }

    int ans = 0;
    for (int i : f) {
        if (i > 0) ans++;
    }
    
    cout << ans << endl;

    return 0;
}
