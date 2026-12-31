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
    int nc; cin >> nc;

    vector<int> cows(nc), vets(nc); int ogchecked = 0;
    for (int i = 0; i < nc; i++) {
        cin >> cows[i];
    }
    for (int i = 0; i < nc; i++) {
        cin >> vets[i];
        if (cows[i] == vets[i]) ogchecked++;
    }

    vector<int> ans(nc + 1);
    //odd
    for (int i = 0; i < nc; i++) {
        int a = i - 1, b = i + 1, checked = ogchecked;

        ans[checked]++;

        while (a >= 0 && b < nc) {
            if (cows[a] == vets[b]) checked++;
            if (cows[b] == vets[a]) checked++;
            if (cows[a] == vets[a]) checked--;
            if (cows[b] == vets[b]) checked--;

            ans[checked]++;
            a--; b++;
        }
    }

    //even
    for (int i = 0; i < nc - 1; i++) {
        int a = i, b = i + 1, checked = ogchecked;

        while (a >= 0 && b < nc) {
            if (cows[a] == vets[b]) checked++;
            if (cows[b] == vets[a]) checked++;
            if (cows[a] == vets[a]) checked--;
            if (cows[b] == vets[b]) checked--;

            ans[checked]++;
            a--; b++;
        }
    }

    for (int i : ans) cout << i << endl;
    
   return 0;
}
