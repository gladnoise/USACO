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
    int n; cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> oo(n + 1, 0), ooct(n, 0);
    for (int i = n - 1; i >= 0; i--) {
        oo[a[i]]++;

        if(oo[a[i]] == 2 && i != 0) {
            ooct[i - 1] = 1;
        }
    }

    int s = 0;
    for (int i = n - 1; i >= 0; i--) {
        s += ooct[i];
        ooct[i] = s;
    }

    long long ans = 0; 
    for (int i : oo) {
        if (i > 2) ans--;
    }

    for (int i = 0; i < n; i++) {
        if (oo[a[i]] == -1) {continue;}
        oo[a[i]] = -1;
        ans += ooct[i];
    }

    cout << ans << endl;
}


