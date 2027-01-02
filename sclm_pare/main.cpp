#include <iostream>
using namespace std;
int n, vmax=0, vmaxi=0;
int v[1004], lg[1004], urm[1004];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    for(int i = n; i >= 1; i--){
        if(v[i] % 2 != 0) continue;
        int nr = 1;
        int lst = 0;
        for(int j = i+1; j <= n; j++){
            if(v[j] >= v[i] && v[j] % 2 == 0 && lg[j]+1 > nr){
                nr = lg[j]+1;
                lst = j;
            }
        }
        lg[i] = nr;
        urm[i] = lst;
        if(nr > vmax){
            vmax = nr;
            vmaxi = i;
        }
    }
    cout << vmax << '\n';
    int lst = vmaxi;
    while(lst != 0){
        cout << lst << ' ';
        lst = urm[lst];
    }
    return 0;
}
