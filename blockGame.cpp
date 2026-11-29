#include <bits/stdc++.h>
using namespace std;

void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    setIO("blocks");
    
    int n; cin >> n;

    vector <int>ans(26, 0);

    
    for (int i = 0; i < n; i++) {
        vector <int> l(26, 0), r(26, 0);
        string stl, str; cin >> stl >> str;
        
        for (char c : stl) {
            l[c - 'a']++;
        }

        for (char c : str) {
            r[c - 'a']++;
        }

        for (int i = 0; i < 26; i++) {
            ans[i] += max(l[i], r[i]);
        }
    }

    for (int i : ans) {
        cout << i << endl;
    }
   
    return 0;
}

