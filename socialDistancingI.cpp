#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first
#define ll long long

void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    setIO("socdist1");
    int ns; cin >> ns;

    string s; cin >> s;
    int max1 = 0, max2 = 0, min1 = INT_MAX, fsd = -1, lsd = 0;
    int cd = 1;
    for (int i = 0; i < ns; i++) {
        if (s[i] == '0') {
            cd++;

            if (i == ns - 1) {
                lsd = cd - 1;
            }
        } else {
            if (fsd == -1) {
                fsd = cd - 1;
            } else {
                if (cd >= max1) {
                    max2 = max1;
                    max1 = cd;
                } else if (cd >= max2) {
                    max2 = cd;
                }

                min1 = min(min1, cd); 
            }

            cd = 1;
        }
    }

    if (fsd == - 1) {
        cout << ns - 1 << endl; return 0;
    }

    vector<int> pos = {max1/2, max1/3, max2/2, fsd, lsd, fsd/2, lsd/2};
    sort(pos.begin(), pos.end());

    //for (int i : pos) cout << i << endl;

    int ans = min(pos[5], min1);

    cout << ans << endl;
        
    return 0;
}


