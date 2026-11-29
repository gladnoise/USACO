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
    //setIO("word");
    
    vector<string> g(3), c(3);
    for (int i = 0; i < 3; i++) {
        cin >> c[i];
    }
    for (int i = 0; i < 3; i++) {
        cin >> g[i];
    }


    int gr = 0, y = 0;
    vector<int> ac(26, 0), ag(26, 0);
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (c[i][j] == g[i][j]) {
                gr++;
            } else {
                ac[c[i][j] - 'A']++;
                ag[g[i][j] - 'A']++;
            }
        }
    }

    for (int i = 0; i < 26; i++) {
        y += min(ac[i], ag[i]);
    }

    cout << gr << endl << y;



    return 0;
}
