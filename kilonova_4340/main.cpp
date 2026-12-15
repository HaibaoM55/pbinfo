#include <iostream>
#include <string.h>
using namespace std;
int n, m, k;
char x[10004];
bool a[204][204];
int main(){
    cin >> n >> m >> k;
    cin >> x;
    int l = strlen(x);
    int pi = 1, pj = 1;
    int nr = 1;
    int nrpasi = 0;
    a[1][1] = true;
    for(int i = 0; i < l; i++){
        if(x[i] == 'U'){
            pi--;
        }else if(x[i] == 'D'){
            pi++;
        }else if(x[i] == 'L'){
            pj--;
        }else{
            pj++;
        }
        if(!a[pi][pj]){
            a[pi][pj] = true;
            nr++;
        }
        if(nr > n*m-k){
            cout << nrpasi;
            return 0;
        }
        nrpasi++;
    }
    cout << nrpasi;
	return 0;
}
