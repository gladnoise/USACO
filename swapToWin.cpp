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
    
    int nq; cin >> nq;

    for (int q = 0; q < nq; q++) {
        int ns, nc; cin >> ns >> nc;
        string tar; cin >> tar;

        vector<string> a(ns);
        for (int i = 0; i < ns; i++) {
            cin >> a[i];
        }

        int nops = 0; vector<string> ans;
        for (int i = 0; i < nc; i++) {
            if (a[0][i] != tar[i]) {
                bool done = false;

                //swaps in a[0]
                for (int j = i + 1; j < nc; j++) {
                    if (a[0][j] == tar[i]) {
                        swap(a[0][i], a[0][j]);
                        ans.push_back("1 1 " + to_string(i + 1) + " " + to_string(j + 1));

                        nops++;
                        done = true; break;
                    }
                }
                
                //swaps for a[0][i] and other
                if (!done) {
                    for (int j = 1; j < ns; j++) {
                        if (a[j][i] == tar[i]) {
                            a[j][i] = a[0][i]; a[0][i] = tar[i];
                            
                            ans.push_back("2 1 " + to_string(j + 1) + " " + to_string(i + 1));
                            nops++;
                            done = true; break;
                        }
                    }
                }

                //swpas in other then swap to a[0][i]
                if (!done) {

                    for (int j = 1; j < ns; j++) {
                        for (int k = 0; k < nc; k++) {
                            if (a[j][k] == tar[i]) {
                                swap(a[j][k], a[j][i]);
                                ans.push_back("1 " + to_string(j + 1) + " " + to_string(k + 1) + " " + to_string(i + 1));
                                
                                a[j][i] = a[0][i]; a[0][i] = tar[i];
                                ans.push_back("2 1 " + to_string(j + 1) + " " + to_string(i + 1));

                                
                                nops += 2;
                                done = true; break;
                            }
                        }

                        if (done) break;
                    }
                }
            }
        }

        cout << nops << endl;
        for (string s : ans) cout << s << endl;
    }

   return 0;
}
/*
1 x p q  swap index p and q of string x
2 x y k  swap index k of strings x and y
*/