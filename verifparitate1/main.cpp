#include <iostream>
using namespace std;
int n;
int v[204];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    int z = n;
    for(int i = 1; i <= z; i++){
        if(v[i] % 2 != v[z] % 2){
            cout << "NU";
            return 0;
        }
        z--;
    }
    cout << "DA";
    return 0;
}
