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
    //setIO("reduce");
    
    int qn; cin >> qn;

    for (int q = 0; q < qn; q++) {
        int cn, d; cin >> cn >> d;
        
        int lgg = -d - 1, lhg = -d - 1, gct = 0, back = cn - 1;
        vector<char> ans(cn, '.');
        for (int i = 0; i < cn; i++) {
            char c; cin >> c;
            if (c == 'G') {
                if (i - lgg > d) {
                    lgg = i + d; 
                    if (lgg >= back) {
                        lgg = back;
                        back--;
                    }

                    gct++; ans[lgg] = 'G';
                }
            } else {
                if (i - lhg > d) {
                    lhg = i + d; 
                    if (lhg >= back) {
                        lhg = back;
                        back--;
                    }

                    gct++; ans[lhg] = 'H';
                } 
            }
        }

        cout << gct << endl;
        for (char ansc : ans) cout << ansc;
        cout << endl;
    }

    
    return 0;
}
