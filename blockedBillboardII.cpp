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
    setIO("billboard");
    
    int lx1, ly1, lx2, ly2; cin >> lx1 >> ly1 >> lx2 >> ly2;
    int fx1, fy1, fx2, fy2; cin >> fx1 >> fy1 >> fx2 >> fy2;

    if (fy1 >= ly2 || fx1 >= lx2 || ly1 >= fy2 || lx1 >= fx2) {
        cout << (lx2 - lx1)*(ly2 - ly1) << endl;
        return 0;
    }

    if (lx1 >= fx1 && lx2 <= fx2) {
        if (ly1 >= fy1 && ly2 <= fy2) {
            cout << 0 << endl;
        } else {
            if (ly2 >= fy2 && ly1 <= fy1) {
                cout << (lx2 - lx1)*(ly2 - ly1) << endl;
            } else if (fy2 >= ly2) {
                cout << (lx2 - lx1)*(fy1 - ly1) << endl;
            } else {
                cout << (lx2 - lx1)*(ly2 - fy2) << endl;
            }
        }
    } else if (ly1 >= fy1 && ly2 <= fy2) {
        if (lx2 >= fx2 && lx1 <= fx1) {
            cout << (lx2 - lx1)*(ly2 - ly1) << endl;
        } else if (fx2 >= lx2) {
            cout << (ly2 - ly1)*(fx1 - lx1) << endl;
        } else {
            cout << (ly2 - ly1)*(lx2 - fx2) << endl;
        }
    } else {
        cout << (lx2 - lx1)*(ly2 - ly1) << endl;
    }
    
    

    return 0;
}
