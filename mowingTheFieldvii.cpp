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
    setIO("mowing");
    
    int n; cin >> n;

    vector<vector<int>> f(2002, vector<int> (2002, 0));
    int x = 1001, y = 1001, ct = 1, rg = 2000;
    for (int i = 0; i < n; i++) {
        char d; int t; cin >> d >> t;

        for (int k = 0; k < t; k++) {
            if (d == 'N') y++;
            else if (d == 'E') x++;
            else if (d == 'S') y--;
            else if (d == 'W') x--;

            if (f[x][y] != 0 && rg + f[x][y] > ct) {
                rg = ct - f[x][y];
            }

            f[x][y] = ct;
            ct++;
        }
    }
    
    if (rg == 2000) {
        cout << -1 << endl;
    } else {
        cout << rg << endl;
    }
   
    return 0;
}
