#include <fstream>
using namespace std;
ifstream cin("divizor112.in");
ofstream cout("divizor112.out");
int n, x;
int f[1000004];
int vmax;
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> x;
        for(int j = 2; j*j <= x; j++){
            if(x % j == 0){
                f[j]++;
                if(j*j < x){
                    f[x/j]++;
                }
            }
        }
    }
    vmax = 2;
    for(int i = 2; i <= 1000000; i++){
        if(f[i] > f[vmax]){
            vmax = i;
        }
    }
    cout << vmax;
    return 0;
}
