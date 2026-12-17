#include <iostream>
using namespace std;
int inloc(int x){
    int ogx = x;
    int v[12];
    v[0] = 0;
    do{
        v[0]++;
        v[v[0]] = x%10;
        x = x/10;
    }while(x);
    if(v[0] % 2 == 1) return ogx;
    int rasp = 0;
    for(int i = v[0]; i >= 1; i--){
        if(v[i] % 2 == 1){
            rasp = rasp*10+v[i];
        }
    }
    return rasp;
}
int n, x;
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> x;
        cout << inloc(x) << ' ';
    }
    return 0;
}
