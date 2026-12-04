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
    //setIO("measurement");
    int nq; cin >> nq;

    for (int q = 0; q < nq; q++) {
        int n; cin >> n;

        vector<int> ansa(n, 0); int ph = 0, pph = 0;
        for (int i = 0; i < n; i++) {
            int h; cin >> h;
            if (h == ph) {
                ansa[h - 1] = 1;
            }
            if (h == pph) {
                ansa[h - 1] = 1;
            }

            pph = ph; ph = h;
        }

        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (ansa[i] == 1) {
                ans.push_back(i + 1);
            }
        }
        
        if (ans.size() == 0) {
            cout << - 1 << endl;
            continue;
        }
        for (int i = 0; i < ans.size() - 1; ++i) {
            cout << ans[i] << " ";
        }
        cout << ans[ans.size() - 1] << endl;
        
    }

    return 0;
}
