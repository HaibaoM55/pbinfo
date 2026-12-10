#include <iostream>
using namespace std;
int t = 6;
char s[104][104];
int n=49, m=97;
pair<int, int> coada[1000004];
bool viz[104][104];
int pasi[104][104];
int dirx[6] = {0,0,1,-1};
int diry[7] = {1,-1,0,0};
int coadaf(int x, int y){
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            viz[i][j] = (s[i][j] == '#');
        }
    }
    coada[1] = {x, y};
    pasi[x][y] = 0;
    viz[x][y] = true;
    int st = 1, dr = 1;
    int ans = 0;
    while(st <= dr){
        int i = coada[st].first;
        int j = coada[st].second;
        for(int d = 0; d < 4; d++){
            int i1 = i+dirx[d];
            int j1 = j+diry[d];
            if(1 <= i1 && i1 <= n && 1 <= j1 && j1 <= m){
                if(!viz[i1][j1]){
                    viz[i1][j1] = true;
                    pasi[i1][j1] = pasi[i][j]+1;
                    if(s[i1][j1] == 'S'){
                        return pasi[i1][j1];
                    }
                    dr++;
                    coada[dr] = {i1, j1};
                }
            }
        }
        st++;
    }
    return ans;
}
int main(){
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            cin >> s[i][j];
        }
    }
    int rasp = 0;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            if(s[i][j] == '@'){
                rasp += coadaf(i, j);
            }
        }
    }
    cout << rasp;
    return 0;
}
