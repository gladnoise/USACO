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
    //setIO("");
    int nf, nq; cin >> nf >> nq;

    vector<int> f(nf), dif(nf);
    for (int i = 0; i < nf; i++) {
        cin >> f[i];
    }
    for (int i = 0; i < nf; i++) {
        int ct; cin >> ct; 
        dif[i] = f[i] - ct;
    }

    sort(dif.begin(), dif.end(), greater<>());

    int stv[1000001]; int curv = 0, j = 0;
    for (int i = 1000000; i >= 0; i--) {
        while (j < nf && dif[j] > i) {
            curv++;
            j++;
        }

        stv[i] = curv;
    }

    for (int q = 0; q < nq; q++) {
        int st, v; cin >> v >> st;

        if (stv[st] >= v) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    
   return 0;
}
