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

    long long ans = 0;
    for (int i = 0; i < n - 2; i++) {
        int gct = 0, hct = 0;
        if (s[i] == 'G') gct++;
        else hct++;
        if (s[i + 1] == 'G') gct++;
        else hct++;

        for (int j = i + 2; j < n; j++) {
            if (s[j] == 'G') gct++;
            else hct++;

            if (hct == 1 || gct == 1) {
                ans++;
            } else if (hct > 1 && gct > 1) {
                break;
            }
        }
    }

    cout << ans << endl;

    
    return 0;
}
