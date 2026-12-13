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
	int n; cin >> n;
    long long xt, yt; cin >> xt >> yt;

    vector<pair<long long, long long>> ins(n);
    for (int i = 0; i < n; i++) {
        cin >> ins[i].f >> ins[i].s;
    }

    int fhalf = n / 2;
    int bhalf = n - fhalf;

    vector<array<long long, 3>> lxyct;
    long long maxNum = 1LL << fhalf;
    for (long long num = 0; num < maxNum; num++) {
        long long cx = 0, cy = 0;
        long long ct = 0;
        for (int i = 0; i < fhalf; i++) {
            if (num & (1LL << i)) {
                cx += ins[i].f;
                cy += ins[i].s;
                ct++;
            }
        }

        lxyct.push_back({cx, cy, ct});
    }

    maxNum = 1LL << bhalf;
    vector<array<long long, 3>> rxyct;
    for (long long num = 0; num < maxNum; num++) {
        long long cx = xt, cy = yt;
        long long ct = 0;
        for (int i = 0; i < bhalf; i++) {
            if (num & (1LL << i)) {
                cx -= ins[n/2 + i].f;
                cy -= ins[n/2 + i].s;
                ct++;
            }
        }

        rxyct.push_back({cx, cy, ct});
    }

    sort(lxyct.begin(), lxyct.end());
    sort(rxyct.begin(), rxyct.end());

    vector<long long> ans(n + 1, 0);
    int il = 0, ir = 0, L = lxyct.size(), R = rxyct.size();
    while (il < L && ir < R) {
        if (lxyct[il][0] < rxyct[ir][0] || (lxyct[il][0] == rxyct[ir][0] 
                                            && lxyct[il][1] < rxyct[ir][1])) {
            il++;
        } else if (rxyct[ir][0] < lxyct[il][0] || (rxyct[ir][0] == lxyct[il][0] 
                                                    && rxyct[ir][1] < lxyct[il][1])) {
            ir++;
        } else {
            long long x = lxyct[il][0], y = lxyct[il][1];
            
            vector<pair<int, long long>> lct;
            while (il < L && lxyct[il][0] == x && lxyct[il][1] == y) {
                int ctt = lxyct[il][2];
                if (lct.empty() || lct.back().f != ctt) {
                    lct.push_back({ctt, 1});
                } else {
                    lct.back().s++;
                }
                il++;
            }

            vector<pair<int, long long>> rct;
            while (ir < R && rxyct[ir][0] == x && rxyct[ir][1] ==  y) {
                int ctt = rxyct[ir][2];
                if (rct.empty() || rct.back().f != ctt) {
                    rct.push_back({ctt, 1});
                } else {
                    rct.back().s++;
                }
                ir++;
            }

            for (auto& p1 : lct) {
                for (auto& p2 : rct) {
                    ans[p1.f + p2.f] += p1.s * p2.s;
                }
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << ans[i] << endl;
    }

    

    return 0;
}