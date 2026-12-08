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
    setIO("photo");
    int n; cin >> n;

    vector<int> b(n - 1); 
    for (int i = 0; i < n - 1; i++) {
        cin >> b[i];
    }

    for (int i = 1; i <= n; i++) {
        vector<int> ans(n); ans[0] = i;
        vector<int> used(n + 1, 0); used[i] = 1;

        bool skip = false;
        for (int j = 1; j < n; j++) {
            ans[j] = b[j - 1] - ans[j - 1];

            if (ans[j] < 1 || ans[j] > n || used[ans[j]] == 1) {
                skip = true; break;
            }

            used[ans[j]] = 1;
        }

        if (skip) continue;

       

        for (int j = 0; j < n-1; j++) {
            cout << ans[j] << " ";
        }
        cout << ans[n - 1] << endl;
    }
}


