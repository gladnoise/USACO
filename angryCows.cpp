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
    setIO("angry");
    
    int n; cin >> n;
    
    vector<int> hay(n);
    for (int i = 0; i < n; i++) {
        cin >> hay[i];        
    }

    sort(hay.begin(), hay.end());

    int ans = 0;
    for (int i = 0; i < n; i++) { 
        int expct = 1, expr = 1;
        bool dr = true, dl = true;
        int r = i, l = i, sr = i, sl = i;
        while (dr || dl) {
            bool drt = false, dlt = false;
            while (hay[r + 1] - hay[sr] <= expr && r + 1 < n && dr) {
                r++; expct++;
                drt = true;
            }

            while (hay[sl] - hay[l - 1] <= expr && l - 1 >= 0 && dl) {
                l--; expct++;
                dlt = true;
            }

            expr++; sr = r; sl = l;
            if (!drt) dr = false;
            if (!dlt) dl = false;
        }

        ans = max(expct, ans);
    }

    cout << ans << endl; 

    return 0;
}
