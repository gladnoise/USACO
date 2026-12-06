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

    int nq; cin >> nq;

    for (int q = 0; q < nq; q++) {
        int nmax; cin >> nmax; //numbers from 2 to n inclusive
        
        int ndig = 0, temp = nmax;
        if (temp == 0) {
            ndig = 1;
        } else {
            while (temp > 0) {
                ndig++; temp /= 10;
            }
        }

        if (ndig == 1) {
            cout << 0 << endl; continue;
        }

        int ans = 0, fives = 0, lpos = 4 * pow(10, ndig - 1);
        for (int i = 0; i < ndig - 1; i++) {
            fives += 5 * pow(10, i);
            ans += fives;
            lpos += 9 * pow(10, i);
        } //still need account for excess numbers with ndig digits

        ans -= max(0, min(fives , lpos - nmax ));

        cout << ans << endl;
    }




}
