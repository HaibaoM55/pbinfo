#include <fstream>
#include <vector>
#include <sstream>
using namespace std;
ifstream cin("partitiimultime3.in");
ofstream cout("partitiimultime3.out");
int n, m, p;
int x[16],z[16];
char y[16][100];
bool ok = false;
vector<string> results;
void bk(int k, int vm, int p) {
    if(k == n + 1){
        if(p == n/m){
            for(int i = 1; i <= p; i++){
                if(z[i] != m){
                    return;
                }
            }
            ok = true;
            for (int i = 1; i <= p; i++) {
                y[i][z[i]] = '*';
                y[i][z[i] + 1] = 0;
                cout << string(y[i]);
            }
            cout << '\n';
        }
    }else{
        for(int i = 1; i <= vm; i++) {
            x[k] = i;
            if(k > 9 && z[i] < 99) {
                y[i][z[i]++] = k / 10 + '0';
            }
            if(z[i] < 99) {
                y[i][z[i]++] = k % 10 + '0';
            }
            bk(k + 1, vm, p);
            z[i]--;
            if(k > 9 && z[i] >= 0) {
                z[i]--;
            }
        }
        x[k] = vm + 1;
        if(k > 9 && z[vm + 1] < 99){
            y[vm + 1][z[vm + 1]++] = k / 10 + '0';
        }
        if(z[vm + 1] < 99){
            y[vm + 1][z[vm + 1]++] = k % 10 + '0';
        }
        bk(k + 1, vm + 1, p + 1);
        z[vm + 1]--;
        if(k > 9 && z[vm + 1] >= 0){
            z[vm + 1]--;
        }
    }
}
int main(){
    cin >> n >> m;
    x[1] = 1;
    y[1][0] = '1';
    z[1] = 1;
    bk(2, 1, 1);
    if(!ok){
        cout << "IMPOSIBIL";
    }
    return 0;
}
