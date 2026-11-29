#include <bits/stdc++.h>
using namespace std;

void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    setIO("cowsignal");
    
    int r, c, k; cin >> r >> c >> k;

    for (int i = 0; i < r; i++) {
        string nr = "";
        for (int j = 0; j < c; j++) {
            char s; cin >> s;
            for (int jr = 0; jr < k; jr++)
                nr += s;
        }
        
        for (int ir = 0; ir < k; ir++) {
            cout << nr << endl;
        }
              
    }

    return 0;
}

