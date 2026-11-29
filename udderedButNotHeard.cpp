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

    string alph; cin >> alph;
    string hum; cin >> hum;

    int ans = 0;
    int humc = 0;
    while (humc < hum.size()) {
        ans++;
        for (char c : alph) {
            if (hum[humc] == c) {
                humc++;
            }
        }
    }

    cout << ans << endl;

    return 0;
}
