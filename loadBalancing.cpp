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
    setIO("balancing");
    
    int nc, fs; cin >> nc >> fs;

    vector<pair<int,int>> cl(nc);
    vector<int> xl(nc), yl(nc);
    for (int i = 0; i < nc; i++) {
        cin >> cl[i].f >> cl[i].s;
        xl[i] = cl[i].f;
        yl[i] = cl[i].s;
    }

    sort(xl.begin(), xl.end()); 
    sort(yl.begin(), yl.end()); 
    int ans = INT_MAX;

    for (int x : xl) {
        for (int y : yl) {
            int q1 = 0, q2 = 0, q3 = 0, q4 = 0;
            for (auto p : cl) {
                if (p.f > x + 1) {
                    if (p.s > y + 1) q1++;
                    else q3++;
                } else {
                    if (p.s > y + 1) q2++;
                    else q4++;
                }
            }

            ans = min(ans, max(max(q1, q2), max(q3, q4)));
        }
    }

    // for (int x = 1; x < fs; x += 2) {
    //     for (int y = 1; y < fs; y += 2) {
    //         int q1 = 0, q2 = 0, q3 = 0, q4 = 0;
    //         for (auto p : cl) {
    //             if (p.f > x) {
    //                 if (p.s > y) q1++;
    //                 else q3++;
    //             } else {
    //                 if (p.s > y) q2++;
    //                 else q4++;
    //             }
    //         }

    //         ans = min(ans, max(max(q1, q2), max(q3, q4)));
    //     }
    // }
    
    cout << ans << endl;

    return 0;
}
