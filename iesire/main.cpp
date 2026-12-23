#include <fstream>
using namespace std;
ifstream cin("iesire.in");
ofstream cout("iesire.out");
int n, m, x, y;
int a[104][104];
void fill(int i, int j){
    if(1 <= i && i <= n && 1 <= j && j <= n && a[i][j] == 0){
        a[i][j] = 2;
        fill(i-1, j);
        fill(i+1, j);
        fill(i, j-1);
        fill(i, j+1);
    }
}
int main(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
        }
    }
    for(int i = 1; i <= n; i++){
        fill(1, i);
        fill(i, 1);
        fill(n, i);
        fill(i, n);
    }
    for(int i = 1; i <= m; i++){
        cin >> x >> y;
        if(a[x][y] == 2){
            cout << "da";
        }else{
            cout << "nu";
        }
        cout << '\n';
    }
	return 0;
}
