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
    setIO("swap");
    int nc, ns; cin >> nc >> ns;

    vector<int> rt(nc);
    for (int i = 1; i <= nc; i++) {
        rt[i - 1] = i;
    }

    for (int op = 0; op < 2; op++) {
        int s, e; cin >> s >> e;
        s--; e--; 

        for (int i = 0; i <= (e - s) / 2; i++) {
            int tf = rt[s + i], ts = rt[e - i];
            rt[e - i] = tf; rt[s + i] = ts;
        }
    }

    vector<vector<int>> ansc = {rt};
    vector<int> ans;
    for (int rep = 1; rep < ns; rep++) {
        vector<int> tempC(nc);
        for (int i = 0; i < nc; i++) {
            tempC[i] = ansc.back()[rt[i] - 1];
        }

        ansc.push_back(tempC);

        if (tempC == rt) {
            ans = ansc[(ns - 1) % (rep)];
            
            for (int i : ans) cout << i << endl;

            return 0;
        }
    }

    for (int i : ansc.back()) cout << i << endl;    
        
    return 0;
}


