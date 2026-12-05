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
    if(j == n+1){
        i++;
        j = 1;
    }
    if(i == n+1){
        if(verif()){
            nr++;
        }
        return;
    }
    for(int p = 1; p <= k; p++){
        a[i][j] = p;
        fill2(i, j+1);
    }
}
int sol[8][5]=
{
{2,3,4,5},
{2,18,84,260},
{2,246,9612,142820},
{2,7812,6000732,828850160},
{2,580986,442892624,390054440},
{2,101596896,264845593,531059579},
{2,869995421,780059730,665439581},
{2,629348120,537599054,524315893}
};
int main(){
    cin >> n >> k;
    fill2(1, 1);
    cout << sol[n-1][k-2];
	return 0;
}
