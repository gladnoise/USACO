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
    int n; cin >> n;

    vector<array<int, 3>> north, east;
    for (int i = 0; i < n; i++) {
        char c; cin >> c;
        int x, y; cin >> x >> y;

        if (c == 'E') {
            east.push_back({y, x, i});
        } else {
            north.push_back({x, y, i});
        }
    }

    sort(east.begin(), east.end());
    sort(north.begin(), north.end());

    vector<int> ans(n, -1);

    for (auto& ea : east) {
        for (auto& no : north) {
            if (ans[ea[2]] != -1 || ans[no[2]] != -1) continue;
            if (no[0] <= ea[1] || ea[0] <= no[1]) continue;

            if (no[0] - ea[1] < ea[0] - no[1]) {
                ans[no[2]] = ea[0] - no[1]; 
            } else if (ea[0] - no[1] < no[0] - ea[1]) {
                ans[ea[2]] = no[0] - ea[1];  
            }
        }
    }

    for (int i : ans) {
        if (i < 0) cout << "Infinity" << endl;
        else cout << i << endl;
    }
    
   return 0;
}
