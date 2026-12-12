#include <fstream>
using namespace std;
ifstream fin("date.in");
ofstream fout("date.out");
int n, ai;
int a[80][80];
bool viz[80][80];
int mx[4] = {1, -1, 0, 0};
int my[4] = {0, 0, 1, -1};
bool chk(int i, int j){
    if(i < 1 || j < 1 || i > n || j > n){
        return true;
    }
    if(viz[i][j] || a[i][j] != ai){
        return true;
    }
    return false;
}
int dfs(int i, int j){
    if(chk(i, j)){
        return 0;
    }
    viz[i][j] = true;
    int s = 1;
    for(int e = 0; e < 4; e++){
        s += dfs(i + mx[e], j + my[e]);
    }
    return s;
}
void reset(){
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            viz[i][j] = false;
        }
    }
}
int main(){
    fin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            fin >> a[i][j];
        }
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j < n; j++){
            if(a[i][j] == a[i][j+1]){
                fout << 0 << " ";
            }else{
                int aux = a[i][j];
                a[i][j] = a[i][j+1];
                a[i][j+1] = aux;
                ai = a[i][j];
                int s1 = dfs(i, j);
                ai = a[i][j+1];
                int s2 = dfs(i, j+1);
                reset();
                aux = a[i][j];
                a[i][j] = a[i][j+1];
                a[i][j+1] = aux;
                fout << s1*s2 << ' ';
            }
        }
        fout << '\n';
    }
    for(int i = 1; i < n; i++){
        for(int j = 1; j <= n; j++){
            if(a[i][j] == a[i+1][j]){
                fout << 0 << " ";
            }else{
                int aux = a[i][j];
                a[i][j] = a[i+1][j];
                a[i+1][j] = aux;

                ai = a[i][j];
                int s1 = dfs(i, j);
                ai = a[i+1][j];
                int s2 = dfs(i+1, j);
                reset();

                aux = a[i][j];
                a[i][j] = a[i+1][j];
                a[i+1][j] = aux;

                fout << s1*s2 << ' ';
            }
        }
        fout << '\n';
    }
    return 0;
}
