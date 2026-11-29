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
    int nc, ncc; cin >> nc >> ncc;

    vector<long long> ch(nc);
    for (int i = 0; i < nc; i++) {
        cin >> ch[i];
    }

    for (int i = 0; i < ncc; i++) {
        long long cch; cin >> cch;
        long long gone = 0LL;
        for (int j = 0; j < nc; j++) {
            long long eaten = max(0LL, min(ch[j], cch) - gone);
            gone = max(gone, min(ch[j], cch));
            ch[j] += eaten;

            if (gone == cch) {break;}
        }
    }

    for (long long h : ch) {
        cout << h << endl;
    }


    return 0;
}
