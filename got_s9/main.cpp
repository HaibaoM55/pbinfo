#include <fstream>
using namespace std;
ifstream fin("got_s9.in");
ofstream fout("got_s9.out");
int n, m;
int a[104][104];
bool viz[104][104];
int dirx[6] = {0,0,1,-1};
int diry[7] = {1,-1,0,0};
int nrdragoni(int i, int j){
    viz[i][j] = true;
    int s = (int)(a[i][j]==4);
    for(int d = 0; d < 4; d++){
        int i1 = i+dirx[d];
        int j1 = j+diry[d];
        if(1 <= i1 && i1 <= n && 1 <= j1 && j1 <= m){
            if(!viz[i1][j1] && a[i1][j1] != 0){
                s += nrdragoni(i1, j1);
            }
        }
    }
    return s;
}
int nrj=0, nrd=0;
int main(){
    fin >> n >> m;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            fin >> a[i][j];
        }
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            if(a[i][j] == 3){
                nrj = nrdragoni(i, j);
            }else if(a[i][j] == 2){
                nrd = nrdragoni(i, j);
            }
        }
    }
    fout << nrj-nrd;
    return 0;
}
