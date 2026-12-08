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
    //setIO("")
    int n; cin >> n;

    vector<vector<int>> ct(1001, vector<int>(1001, 0)), ce(1001, vector<int>(1001, 0)); 
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int x, y; cin >> x >> y;
        bool sxm = false, sxp = false, sym = false, syp = false;
        
        if (x == 0) {
            sxm = true;
        } else {
            ct[x-1][y]++;
        }
        if (y == 0) {
            sym = true;
        } else {
            ct[x][y-1]++;
        }
        if (y == 1000) {
            syp = true;
        } else {
            ct[x][y+1]++;
        }
        if (x == 1000) {
            sxp = true;
        } else {
            ct[x+1][y]++;
        }
        ce[x][y] = 1;

        if (!sxp && ce[x+1][y] == 1) {
            if (ct[x+1][y] == 3) ans++;
            else if (ct[x+1][y] == 4) ans--;
        }
        if (!syp && ce[x][y+1] == 1) {
            if (ct[x][y+1] == 3) ans++;
            else if (ct[x][y+1] == 4) ans--;
        }
        if (!sxm && ce[x-1][y] == 1) {
            if (ct[x-1][y] == 3) ans++;
            else if (ct[x-1][y] == 4) ans--;
        }
        if (!sym && ce[x][y-1] == 1) {
            if (ct[x][y-1] == 3) ans++;
            else if (ct[x][y-1] == 4) ans--;
        }
        if (ct[x][y] == 3) ans++;

        cout << ans << endl;
    }




}


