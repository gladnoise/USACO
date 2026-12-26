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
    
    int n; cin >> n;

    vector<int> dif(n);
    for (int i = 0; i < n; i++) {
        cin >> dif[i];
    }
    for (int i = 0; i < n; i++) {
        int t; cin >> t;
        dif[i] -= t;
    }

    int ans = 0, prev = 0;
    for (int i = 0; i < n; i++) {
        if (dif[i] > prev) {
            ans += dif[i] - prev;
        }

        prev = dif[i];
    }

    if (0 > prev) {
        ans -= prev;
    }

    cout << ans << endl;

   return 0;
}
