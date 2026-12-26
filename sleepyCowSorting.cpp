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
    setIO("sleepy");
    
    int n; cin >> n;

    vector<int> cow(n); 
    for (int i = 0; i < n; i++) {
        cin >> cow[i];
    }

    int prev = cow[0], lastw = 0;
    for (int i = 0; i < n; i++) {
        if (cow[i] < prev) {
            lastw = i;
        }

        prev = cow[i];
    }

    cout << min(lastw, n - 1) << endl;
    
    

   return 0;
}
