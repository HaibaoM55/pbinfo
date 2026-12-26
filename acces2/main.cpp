#include <fstream>
using namespace std;
ifstream fin("acces2.in");
ofstream fout("acces2.out");
int n, m;
char s[1004][1004];
bool viz[1004][1004];
int nrz=0,nrz1=0,nre=0;
bool ok;
int rasp = 0;
void fill(int i, int j){
    if(1 <= i && i <= n){
        if(1 <= j && j <= m){
            if(!viz[i][j] && s[i][j] != '#'){
                viz[i][j] = true;
                if(s[i][j] == 'P'){
                    nre++;
                    ok = true;
                }
                fill(i+1, j);
                fill(i-1, j);
                fill(i, j+1);
                fill(i, j-1);
            }
        }
    }
}
int main(){
    fin >> n >> m;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            fin >> s[i][j];
        }
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            if(!viz[i][j] && s[i][j] != '#'){
                ok = false;
                nrz++;
                fill(i, j);
                if(ok){
                    nrz1++;
                }
            }
        }
    }
    //fout << nrz << ' ' << nrz1 << ' ' << nre << '\n';
    rasp = nre-nrz1+(nrz-nre)*2;
    fout << rasp;
	return 0;
}
