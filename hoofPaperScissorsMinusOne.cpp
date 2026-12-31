#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first
#define ll long long

// void setIO(string s) {
//     ios_base::sync_with_stdio(0); cin.tie(0);
//     freopen((s + ".in").c_str(), "r", stdin);
//     freopen((s + ".out").c_str(), "w", stdout);
// }

int main() {
    //setIO("");
    
    int nhs, ng; cin >> nhs >> ng;

    //vector<vector<int>> bothb(nhs, vector<int> (nhs));
    vector<vector<int>> beaten(nhs);
    for (int i = 0; i < nhs; i++) {
        string r; cin >> r;

        for (int j = 0; j <= i; j++) {
            if (r[j] == 'W') {
                beaten[j].push_back(i);
            } else if (r[j] == 'L') {
                beaten[i].push_back(j);
            }
        }
    }

    for (int i = 0; i < ng; i++) {
        int a, b; cin >> a >> b;
        a--; b--;

        int s = 0;
        if (a != b) {
            unordered_map<int, int> f;

            for (int x : beaten[a]) f[x]++;
            for (int x : beaten[b]) f[x]++;

            for (const auto& [val, count] : f) {
                if (count > 1) {
                    s++;
                }
            }
        } else {
            s = beaten[a].size();
        }

        ll ans = s * (nhs - 1) * 2 + s;
        ans -= s * (s - 1);
        cout << ans << endl;
    }

   return 0;     
}
