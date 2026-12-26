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
    setIO("hoofball");
    
    int n; cin >> n;

    vector<int> cow(n); 
    for (int i = 0; i < n; i++) {
        cin >> cow[i];
    }

    sort(cow.begin(), cow.end());

    vector<int> passto(n);
    for (int i = 1; i < n - 1; i++) {
        if (cow[i] - cow[i - 1] <= cow[i + 1] - cow[i]) {
            passto[i] = i - 1;
        } else {
            passto[i] = i + 1;

        }
    }
    passto[0] = 1; passto[n - 1] = n - 2;

    vector<int> recieved(n, 0); 
    for (int i = 0; i < n; i++) {
        recieved[passto[i]]++;
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (recieved[i] == 0) {
            ans++;
        } else if (i < n-1 && passto[i] == i+1 && passto[i+1] == i 
                   && recieved[i] == 1 && recieved[i+1] == 1) {
            ans++;
        }
    }

    cout << ans << endl;

   return 0;
}
