#include <iostream>
using namespace std;
int n;
int v[23];
void bt(int k){
    if(v[0] % 2 == 1){
        for(int i = 1; i <= v[0]; i++){
            cout << v[i] << ' ';
        }
        cout << '\n';
    }
    for(int i = k+1; i <= n; i++){
        v[0]++;
        v[v[0]] = i;
        bt(i);
        v[0]--;
    }
}
int main(){
    cin >> n;
    bt(0);
}
