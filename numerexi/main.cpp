#include <iostream>
#include <algorithm>
using namespace std;
int n;
bool esteprim(int x){
    return (x == 2 || x == 3 || x == 5 || x == 7);
}
bool f[14];
int v[14];
void bt(int k){
    if(k == n+1){
        bool ok = true;
        if(v[1] == 0) ok = false;
        for(int i = 1; i < k-1; i++){
            if(esteprim(v[i]) && esteprim(v[i+1])){
                ok = false;
                break;
            }
        }
        if(ok){
            for(int i = 1; i < k; i++){
                cout << v[i];
            }
            cout << '\n';
        }
        return;
    }
    for(int i = 0; i <= 9; i++){
        if(f[i]){
            v[k] = i;
            bt(k+1);
        }
    }
}
int main(){
    cin >> n;
    int nrc = 0;
    do{
        f[n%10] = true;
        n = n/10;
        nrc++;
    }while(n);
    n = nrc;
    bt(1);
}
