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
    int n; cin >> n;


    vector<tuple<string, string, int>> naAnYr;
    tuple <string, string, int> bes = {"Bessie", "Ox", 0}; naAnYr.push_back(bes);
    vector<string> aniyrs = {"Ox", "Tiger", "Rabbit", "Dragon", "Snake", "Horse", 
                             "Goat", "Monkey", "Rooster", "Dog", "Pig", "Rat"};
    for (int i = 0; i < n; i++) {
        string name, w2, w3, dir, ani, w6, w7, from; 
        cin >> name >> w2 >> w3 >> dir >> ani >> w6 >> w7 >> from; 
        
        int aniDex = find(aniyrs.begin(), aniyrs.end(), ani) - aniyrs.begin();
        
        string fromAni; int fromYr;
        for (tuple t : naAnYr) {
            if (get<0>(t) == from) {
                fromAni = get<1>(t);
                fromYr = get<2>(t);
            }
        }
        int fAniDex = find(aniyrs.begin(), aniyrs.end(), fromAni) - aniyrs.begin();

        tuple<string, string, int> t; 
        if (dir == "previous") {
            if (aniDex < fAniDex) {
                t = {name, ani, fromYr - (fAniDex - aniDex)};
            } else {
                t = {name, ani, fromYr - 12 + aniDex - fAniDex};
            }
        } else {
            if (aniDex > fAniDex) {
                t = {name, ani, fromYr + (aniDex - fAniDex)};
            } else {
                t = {name, ani, fromYr + 12 + aniDex - fAniDex};
            }
        }

        naAnYr.push_back(t);
    }

    for (tuple t : naAnYr) {
        if (get<0>(t) == "Elsie") {
            cout << abs(get<2>(t) - get<2>(bes)) << endl;
        }
    }
    
    return 0;
}
