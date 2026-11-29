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
    setIO("word");
    
    int n, maxc; cin >> n >> maxc;
    
    string wf; cin >> wf;
    cout << wf;

    int charc = wf.size();
    for (int i = 1; i < n; i++) {
        string w; cin >> w;
        charc += w.size();

        if (charc > maxc) {
            cout << "\n" << w;
            charc = w.size();
        } else {
            cout << " " << w;
        }
    }


    return 0;
}
