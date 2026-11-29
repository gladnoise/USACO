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
    setIO("promote");
    
    int bs, be, ss, se, gs, ge, ps, pe;
    cin >> bs >> be >> ss >> se >> gs >> ge >> ps >> pe;

    int sp, gp, pp;

    pp = pe - ps;
    gp = ge + pp - gs;
    sp = se + gp - ss;

    cout << sp << "\n" << gp << "\n" << pp;
    

    return 0;
}
