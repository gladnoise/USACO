#include <bits/stdc++.h>
using namespace std;

#define s second
#define f first
#define ll long long


int main() {
    //setIO("");

    int nc; cin >> nc;
    string cows; cin >> cows;

    int ng = 0, nh = 0;
    vector<int> nga, nha;
    for (char c : cows) {
        if (c == 'G') ng++;
        else nh++;

        nga.push_back(ng); nha.push_back(nh);
    }

    vector<int> range(nc), nlead(nc); //[index, range-1]
    vector<bool> oglead(nc, false); ll curlead = 0;
    for (int i = 0; i < nc; i++) {
        cin >> range[i];
        
        int tng = 0, tnh = 0;
        if (i == 0) {
            tng = nga[range[i] - 1];
            tnh = nha[range[i] - 1];
        } else {
            tng = nga[range[i] - 1] - nga[i - 1];
            tnh = nha[range[i] - 1] - nha[i - 1];
        }
        // for (int j = i; j < range[i]; j++) {
        //     if (cows[j] == 'G') tng++;
        //     else tnh++;
        // }

        if (cows[i] == 'G' && tng == ng || cows[i] == 'H' && tnh == nh) {
            oglead[i] = true;
            curlead++;
        }

        nlead[i] = curlead;
    }

    ll ans = 0;
    for (int i = 0; i < nc - 1; i++) {
        if (oglead[i]) {
            ans += nlead[nc - 1] - nlead[i];
        } else {
            ans += nlead[range[i] - 1] - nlead[i];
        }
    }

    cout << ans << endl;
    
   return 0;
}
