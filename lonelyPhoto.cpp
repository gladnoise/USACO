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
    
    int n; cin >> n;
    string s; cin >> s;

    vector<long long> blocks;
    int ct = 1; char current = s[0];
    for (int i = 1; i < n; i++) {
        if (s[i] != current) {
            blocks.push_back(ct);
            ct = 1; current = s[i];
        } else {
            ct++;
        }
    }
    blocks.push_back(ct);

    long long ans = 0;
    for (int i = 0; i < blocks.size(); i++) {
        long long l, r;
        if (i == 0) l = 0;
        else l = blocks[i-1];
        if (i == blocks.size() - 1) r = 0;
        else r = blocks[i+1];
        

        if (blocks[i] == 1) {
            ans +=  l * r;
            ans += max(l - 1, 0LL) + max(r - 1, 0LL);
        } else if (blocks[i] > 0) {
            ans += max(l - 1, 0LL) + max(r - 1, 0LL);
        }
    }

    cout << ans << endl;
    return 0;
}
