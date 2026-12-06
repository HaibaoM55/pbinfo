#include <fstream>
#include <string.h>
#include <vector>
using namespace std;
ifstream fin("date.in");
ofstream fout("date.out");
char s[1004];
vector<int> f[4004];
int n = 4000;
bool viz[4004];
int coada[4004];
int colt[10], nrcolt;
int d1[4004], d2[4004];
void bfs(int start, int d[]){
    for(int i = 1; i <= n; i++){
        d[i] = -1;
    }
    int st = 0, dr = 0;
    coada[dr++] = start;
    d[start] = 0;
    while(st < dr){
        int x = coada[st++];
        for(int j = 0; j < f[x].size(); j++){
            int y = f[x][j];
            if(d[y] == -1){
                d[y] = d[x] + 1;
                coada[dr++] = y;
            }
        }
    }
}
int main(){
    while(fin >> s){
        int l = strlen(s);
        int nr0 = 0;
        int nr = 0;
        for(int i = 0; i <= l; i++){
            if('0' <= s[i] && s[i] <= '9'){
                nr = nr*10+s[i]-'0';
            }else{
                if(nr0 == 0){
                    nr0 = nr;
                }else{
                    f[nr].push_back(nr0);
                    f[nr0].push_back(nr);
                }
                nr = 0;
            }
        }
    }
    for(int i = 1; i <= n; i++){
        if(f[i].size() == 2){
            colt[nrcolt++] = i;
        }
    }
    int A = colt[0];
    bfs(A, d1);
    int B = colt[1];
    for(int i = 2; i < nrcolt; i++){
        if(d1[colt[i]] < d1[B]){
            B = colt[i];
        }
    }
    int k = d1[B];
    bfs(B, d2);
    //PART 1:
    for(int i = 1; i <= n; i++){
        if(d1[i] == k && d2[i] == k){
            fout << i << "\n";
        }
    }
    //PART 2:
    fout << d1[2026] << ' ' << d2[2026] << '\n';
	return 0;
}
