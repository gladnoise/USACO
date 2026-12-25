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
    int nc, nac; cin >> nc >> nac;

    vector<int> cows(101, 0);
    for (int i = 0; i < nc; i++) {
        int a, b, cooln; cin >> a >> b >> cooln;
        for (int j = a; j <= b; j++) {
            cows[j] = cooln;
        }
    }

    vector<int[4]> ac(nac); // a, b, cooling, cost
    for (int i = 0; i < nac; i++) {
        cin >> ac[i][0] >> ac[i][1] >> ac[i][2] >> ac[i][3];
    }

    int minprice = INT_MAX;
    
    int maxNum = 1 << nac;
    for (int num = 0; num < maxNum; num++) {
        int price = 0; vector<int> temps(101, 0);

        for (int i = 0; i < nac; i++) {
            if (num & (1 << i)) {
                price += ac[i][3];

                for (int j = ac[i][0]; j <= ac[i][1]; j++) {
                    temps[j] += ac[i][2];
                }
            }
        }

        bool works = true;
        for (int i = 1; i < 101; i++) {
            if (temps[i] < cows[i]) {
                works = false; 
                break;
            }
        }

        if (works && price != 0) {
            minprice = min(minprice, price);
        }
    }

    cout << minprice << endl;

    return 0;
}
