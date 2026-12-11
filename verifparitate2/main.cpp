#include <iostream>
using namespace std;
int n;
int v[204];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    int j = n;
    bool ok = true;
    for(int i = 1; i <= n; i++){
        if(v[i] % 2 == v[j] % 2){
            ok = false;
        }
        j--;
    }
    if(ok){
        cout << "DA";
    }else{
        cout << "NU";
    }
    return 0;
}
