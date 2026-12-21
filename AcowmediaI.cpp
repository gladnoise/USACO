// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

bool customComparison(int a, int b)
{
    // Custom comparison logic
    return a > b; // it sorts in ascending order
}

int main() {
	int n, nc; cin >> n >> nc;

    vector<int> a;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        a.push_back(x);
    }

    sort(a.begin(), a.end(), customComparison);

    int h = 0;
    for (int i = 0; i < n; i++) {
        h = max(h, min(i+1, a[i]));
    }

    //cout << h << endl;

    int ath = 0, abvh = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == h) {
            ath++;
        } else if (a[i] >= h + 1) {
            abvh++;
        } else if (a[i] < h) {
            break;
        }
    }
    //cout << ath << " " << abvh << endl;

    if (h + 1 - abvh - min(nc, ath) <= 0) cout << h + 1 << endl;
    else cout << h << endl;


}
