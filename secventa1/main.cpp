#include <iostream>
using namespace std;
int n, m;
int a[1004], b[1004];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
    }
    cin >> m;
    for(int i = 1; i <= m; i++){
        cin >> b[i];
    }
    for(int i = 1; i <= n-m+1; i++){
        bool ok = true;
        for(int j = 0; j < m; j++){
            if(b[j+1] != a[i+j]){
                ok = false;
                break;
            }
        }
        if(ok){
            cout << i;
            return 0;
        }
    }
    cout << "NU";
    return 0;
}
