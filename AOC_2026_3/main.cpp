#include <fstream>
#include <iostream>
using namespace std;
ifstream fin("date.in");
ofstream fout("date.out");
int n, m;
char a[1000][1000];
bool tree(int r, int c){
    return r >= 1 && r <= n && c >= 1 && c <= m && a[r][c] == '#';
}
int main(){
    fin >> n >> m;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            fin >> a[i][j];
        }
    }
    //PART 1:
    cout << "Part one = ";
    int nr = 0;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            for(int l = 1; l <= n; l++){
                if(a[i][j] == a[i][j+l] && a[i][j] == a[i+l][j] && a[i][j] == a[i+l][j+l] && a[i][j] == '#'){
                    nr++;
                }
            }
        }
    }
    cout << nr << '\n';
    //PART 2:
    cout << "Part two = ";
    nr = 0;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            for(int x = 1; x <= n; x++){
                for(int y = 0; y <= n; y++){
                    if(tree(i, j) && tree(i+x, j+y) && tree(i+x-y, j+y+x) && tree(i-y, j+x)){
                        nr++;
                    }
                }
            }
        }
    }
    cout << nr;
	return 0;
}
