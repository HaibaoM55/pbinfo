#include <fstream>
using namespace std;
ifstream fin("oaste2.in");
ofstream fout("oaste2.out");
int n, m;
int a[104][104];
bool viz[104][104];
int dirx[6] = {0,0,1,-1};
int diry[7] = {-1,1,0,0};
int nr = 0, p = 0;
void fill(int i, int j){
    p++;
    nr += a[i][j];
    a[i][j] = 0;
    for(int d = 0; d < 4; d++){
        int i1 = i+dirx[d];
        int j1 = j+diry[d];
        if(1 <= i1 && i1 <= n){
            if(1 <= j1 && j1 <= m){
                if(!viz[i1][j1] && a[i1][j1] != 0){
                    viz[i1][j1] = true;
                    fill(i1, j1);
                }
            }
        }
    }
}
int main(){
    fin >> n >> m;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            fin >> a[i][j];
        }
    }
    int nrmax = 0, nrmin = 2e9;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            if(a[i][j] != 0){
                nr = 0;
                p = 0;
                fill(i, j);
                if(nr > nrmax){
                    nrmax = nr;
                    nrmin = p;
                }else if(nr == nrmax){
                    nrmin = min(nrmin, p);
                }
            }
        }
    }
    fout << nrmax << ' ' << nrmin;
    return 0;
}
