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
    int nc, nm; cin >> nc >> nm;

    vector<vector<vector<int>>> moo(nc, vector<vector<int>>(nc, vector<int>(nc, 0)));
    
    for (int i = 0; i < nm; i++) {
        int x, y, z; cin >> x >> y >> z;
        moo[x - 1][y - 1][z - 1]++;
    }

    vector<array<int, 4>> moof;
    for (int i = 0; i < nc; i++) {
        for (int j = 0; j < nc; j++) {
            for (int k = 0; k < nc; k++) {
                if (moo[i][j][k] > 0) {
                    moof.push_back({i, j, k, moo[i][j][k]});
                }   
            }
        }
    }
    
    int maxScore = 0, numBoards = 0; 
    int maxNum = 1 << nc;
    for (int num = 1; num < maxNum - 1; num++) {
        int sco = 0;
        for (auto& v : moof) {
            if ((num & (1 << v[0])) && !(num & (1 << v[1])) && !(num & (1 << v[2]))) {
                sco += v[3];
            }
        }
        
        if (maxScore == sco) {
            numBoards++;
        } else if (sco > maxScore) {
            numBoards = 1;
            maxScore = sco;
        }
    }

   
    cout << maxScore << " " << numBoards << endl;
    
    return 0;
}
