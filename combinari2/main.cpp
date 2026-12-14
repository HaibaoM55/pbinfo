#include <iostream>
using namespace std;
int n, m;
int v[24];
void bt(int k){
    if(v[0] == m){
        for(int i = 1; i <= m; i++){
            cout << v[i] << ' ';
        }
        cout << '\n';
        return;
    }
    for(int i = k+1; i <= n; i++){
        bool ok = true;
        if(i % 2 == 0){
            if(v[0] != 0 && v[v[0]] % 2 == 0){
                ok = false;
            }
        }
        if(ok){
            v[0]++;
            v[v[0]] = i;
            bt(i);
            v[0]--;
        }
    }
}
int main(){
    cin >> n >> m;
    bt(0);
    return 0;
}
