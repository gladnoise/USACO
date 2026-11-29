#include <bits/stdc++.h>
using namespace std;

void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    setIO("cbarn");
    
    int n; cin >> n;

    vector<int> r(n);
    for (int i = 0; i < n; i++) {
        int rt; cin >> rt;
        r[i] = rt;
    }

    int steps = 0, ans = INT_MAX;
    for (int i = 0; i < n; i++) {
        int dist = 0;
        for (int k = i; k < n; k++) {
            steps += r[k] * dist;
            dist++;
        }

        for (int k = 0; k < i; k++) {
            steps += r[k] * dist;
            dist++;
        }

        ans = min(steps, ans);
        steps = 0;
    }

    cout << ans << endl;
   
    return 0;
}

