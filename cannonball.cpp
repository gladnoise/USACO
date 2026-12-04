#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first
#define IMA INT_MAX
#define IMI INT_MIN


void setIO(string s) {
    ios_base::sync_with_stdio(0); cin.tie(0);
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

int main() {
    //setIO("reduce");
    
    int n, sp; cin >> n >> sp;
    
    vector<pair<int,int>> tt(n); //0 tramp/ 1 tar; value
    for (int i = 0; i < n; i++) {
        cin >> tt[i].f >> tt[i].s;
    }


    int cl = sp - 1, p = 1, d = 1, ans = 0;
    long long stepct = 0;
    while (cl < n && cl >= 0 && stepct < 100000000) {
        if (tt[cl].f == 0) {
            p += tt[cl].s;
            d *= -1;
        } else {
            if (tt[cl].s <= p) {
                ans++;
                tt[cl].s = IMA;
            }
        }
        
        cl += d * p;
        stepct++;
    }

    cout << ans << endl;
    
    return 0;
}
