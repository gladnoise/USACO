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

    long long nc, nm; cin >> nc >> nm;
    string dir; cin >> dir;

    vector<long long> milk(nc), cap(nc);
    long long total = 0;
    for (int i = 0; i < nc; i++) {
        cin >> milk[i]; cap[i] = milk[i];
        total += milk[i];
    }

    vector<long long> mChange(nc, 0);
    for (int i = 0; i < nc; i++) {
        if (dir[i] == 'L') {
            mChange[i]--;
            mChange[(i - 1LL + nc) % nc]++;
        } else {
            mChange[i]--;
            mChange[(i + 1LL) % nc]++;
        }
    }

    long long spill = 0;
    for (int i = 0; i < nc; i++) {
        if (mChange[i] == 1) {
            if (dir[i] == 'R') {
                long long ls = 0;
                int dex = (i - 1 + nc) % nc;
                while (dir[dex] == 'R') {
                    ls += milk[dex];
                    dex = (dex - 1 + nc) % nc;
                }

                spill += min(ls, nm);

            } else {
                long long rs = 0;
                int dex = (i + 1) % nc;
                while (dir[dex] == 'L') {
                    rs += milk[dex];
                    dex = (dex + 1) % nc;
                }
                
                spill += min(rs, nm);
            }
            
        } 
    }

    cout << total - spill << endl;

    
}
