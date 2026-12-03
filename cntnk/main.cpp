#include <fstream>
using namespace std;
ifstream cin("date.in");
ofstream cout("date.out");
int n, k;
int a[10][10];
bool verif(){
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            if(a[i][j] == a[i-1][j] || a[i][j] == a[i][j-1] || a[i][j] == a[i+1][j] || a[i][j] == a[i][j+1]){
                return false;
            }
        }
    }
    return true;
}
int nr = 0;
void fill2(int i, int j){
    if(i == n+1){
        if(verif()){
            nr++;
        }
        return;
    }
    for(int p = 1; p <= k; p++){
        a[i][j] = p;
        if(j <= n){
            fill2(i, j+1);
        }else{
            fill2(i+1, 1);
        }
    }
}
int main(){
    cin >> n >> k;
    fill2(1, 1);
    cout << nr;
	return 0;
}
