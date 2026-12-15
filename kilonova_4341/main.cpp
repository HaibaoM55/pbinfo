#include <iostream>
#include <map>
#include <bitset>
using namespace std;
#define MOD 998244353
int n, m, x, y;
map<int, bool> impos[1500004];
int nr = 0;
int v[24];
long long f[1500004];
void visit(int k, bitset<24> viz){
    if(k >= n+1) return;
    if(k == n){
        nr++;
        return;
    }
    if(!impos[k][k+1] && !viz[k+1]){
        viz[k+1] = true;
        visit(k+1, viz);
        viz[k+1] = false;
    }
    if(!impos[k][k+2] && !viz[k+2]){
        viz[k+2] = true;
        visit(k+2, viz);
        viz[k+2] = false;
    }
    if(k > 1 && !impos[k][k-1] && !viz[k-1]){
        viz[k-1] = true;
        visit(k-1, viz);
        viz[k-1] = true;
    }
}
int main(){
    cin >> n >> m;
    if(n <= 20){
        for(int i = 1; i <= m; i++){
            cin >> x >> y;
            impos[x][y] = true;
            impos[y][x] = true;
        }
        bitset<24> clearb;
        clearb[1] = true;
        visit(1, clearb);
        cout << nr;
    }else if(m == 0){
        f[3] = 2;
        f[4] = 4;
        f[5] = 7;
        f[6] = 13;
        for(int i = 7; i <= n; i++){
            f[i] = f[i-1]*2-f[i-4];
            f[i] = (f[i]+MOD)%MOD;
        }
        cout << f[n];
    }else{
        for(int i = 1; i <= m; i++){
            cin >> x >> y;
            impos[x][y] = true;
            impos[y][x] = true;
        }
        f[1] = 1;
        for(int i = 2; i <= n; i++){
            for(int j = 1; j <= 3; j++){
                if(j-i >= 1 && !impos[i][i-j]){
                    f[i] += f[j];
                    f[i] = f[i]%MOD;
                }
            }
        }
        cout << f[n]-1;
    }
    return 0;
}
