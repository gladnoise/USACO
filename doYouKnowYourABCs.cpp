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
    //setIO("gymnastics");
    long long a = pow(10, 9), b = pow(10, 9), sum = 0;
    for (int i = 0; i < 7; i++) {
        long long x; cin >> x;

        if (x < a) {
            b = a;
            a = x;
        } else if (x < b) {
            b = x;
        }

        sum = max(sum, x);
    }

    cout << a << " " << b << " " << sum - a - b << endl;

    return 0;
}
