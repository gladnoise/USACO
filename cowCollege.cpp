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
    //setIO("word");
    
    int n; cin >> n;
    
    vector<long long> mt(n);
    for (int i = 0; i < n; i++) {
        cin >> mt[i];
    }

    sort(mt.begin(), mt.end());

    long long mp = 0, tp;
    for (int i = 0; i < n; i++) {
       if (mp < mt[i] * (n - i)) {
            mp = mt[i] * (n - i);
            tp = mt[i];
       }
    }

    cout << mp << " " << tp << endl;


    return 0;
}
