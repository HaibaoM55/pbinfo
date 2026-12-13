#include <iostream>
using namespace std;
int t;
int n;
int v[200004];
int main(){
    cin >> t;
    while(t){
        t--;
        cin >> n;
        for(int i = 0; i <= n+1; i++){
            cin >> v[i];
        }
        for(int i = 1; i <= n+1; i++){
            v[i] += v[i-1];
        }
        for(int i = 1; i <= n+1; i++){
            v[i] += v[i-1];
        }
        bool ok = true;
        for(int i = 0; i <= n; i++){
            if(v[i]/(i+1) > (double)v[n]/(n+1)){
                ok = false;
                break;
            }
        }
        if(ok){
            cout << "YES";
        }else{
            cout << "NO";
        }
        cout << '\n';
    }
}
