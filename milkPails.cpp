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
    setIO("pails");
    
    int s, m, o; cin >> s >> m >> o;

    int ans = 0, i = 0;
    while (i * s <= o) {
        ans = max(ans, i * s + ((o - i * s) / m) * m);
        i++;
    }

    cout << ans << endl;
   
    return 0;
}
