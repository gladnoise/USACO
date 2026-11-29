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
    //setIO("gymnastics");
    
    int n; cin >> n;
    vector<int> ps(n + 1, 0), p(n + 1); int s = 0;
    for (int i = 1; i <= n; i++) {
        int pt; cin >> pt;
        s += pt; ps[i] = s;
        p[i] = pt;
    }

    int ans = n;

    for (int i = 1; i <= n - 1; i++) {
        for (int j = i + 1; j <= n; j++) {
            double avg = static_cast<double>(ps[j] - ps[i - 1]) / (j - i + 1);

            for (int k = i; k <= j; k++) {
                if (p[k] == avg) {
                    ans++; 
                    break;
                }
            }
        }
    }

    cout << ans << endl;

    return 0;
}
