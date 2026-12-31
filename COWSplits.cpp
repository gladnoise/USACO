#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first
#define ll long long

// void setIO(string s) {
//     ios_base::sync_with_stdio(0); cin.tie(0);
//     freopen((s + ".in").c_str(), "r", stdin);
//     freopen((s + ".out").c_str(), "w", stdout);
// }

int main() {
    //setIO("");
    
    int nq, k; cin >> nq >> k;

    for (int q = 0; q < nq; q++) {
        int n; cin >> n;
        string s; cin >> s;

        if (n % 2 == 1) {
            cout << -1 << endl;
            continue;
        }

        int hn = n * 3 / 2;
        string h1 = s.substr(0, hn), h2 = s.substr(hn, hn);
        //cout << h1 << " " << h2 << endl;
        
        if (h1 == h2) {
            cout << 1 << endl;

            for (int i = 0; i < n * 3 - 1; i++) {cout << 1 << " ";}
            cout << 1 << endl;
        } else {
            cout << 2 << endl;

            vector<int> ans(n * 3, 2);
            for (int j = 0; j < n / 2; j++) {
                int i1 = 3 * j, i2 = hn + 3 * j;
                string h13 = s.substr(i1, 3), h23 = s.substr(i2, 3);

                if (h13 == h23) {
                    ans[i1] = 1; ans[i2] = 1;
                    ans[i1 + 1] = 1; ans[i2 + 1] = 1;
                    ans[i1 + 2] = 1; ans[i2 + 2] = 1;                    
                } else if (h13 == "COW" && h23 == "OWC") {
                    ans[i1 + 1] = 1; ans[i1 + 2] = 1;
                    ans[i2 + 0] = 1; ans[i2 + 1] = 1;
                } else if (h13 == "OWC" && h23 == "COW") {
                    ans[i1 + 0] = 1; ans[i1 + 1] = 1;
                    ans[i2 + 1] = 1; ans[i2 + 2] = 1;
                } else if (h13 == "COW" && h23 == "WCO") {
                    ans[i1 + 0] = 1; ans[i1 + 1] = 1;
                    ans[i2 + 1] = 1; ans[i2 + 2] = 1;
                } else if (h13 == "WCO" && h23 == "COW") {
                    ans[i1 + 1] = 1; ans[i1 + 2] = 1;
                    ans[i2 + 0] = 1; ans[i2 + 1] = 1;
                } else if (h13 == "OWC" && h23 == "WCO") {
                    ans[i1 + 1] = 1; ans[i1 + 2] = 1;
                    ans[i2 + 0] = 1; ans[i2 + 1] = 1;
                } else if (h13 == "WCO" && h23 == "OWC") {
                    ans[i1 + 0] = 1; ans[i1 + 1] = 1;
                    ans[i2 + 1] = 1; ans[i2 + 2] = 1;
                }
            }

            for (int i = 0; i < n * 3 - 1; i++) {
                cout << ans[i] << " ";
            }
            cout << ans[n * 3 - 1] << endl;                 
        }
    }

   return 0;     
}
