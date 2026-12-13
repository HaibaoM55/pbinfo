#include <iostream>
using namespace std;
int n, m, l, k;
int v[1004][1004];
char dp[1004][1004];
char aux[5]="RGB";
int main(){
    cin >> n >> m >> l >> k;
    if(l%3 && k){
        cout<<"NO";
        return 0;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1;j <= m; j++){
            if(k > 0){
                dp[i][j] = aux[(i-1)%3];
                if(i >= l && j >= l){
                    k--;
                }
            }else{
                dp[i][j]='G';
            }
        }
    }
    if(k>0){
        cout << "NO";
        return 0;
    }
    cout << "YES\n";
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= m; j++){
            cout << dp[i][j];
        }
        cout<<'\n';
    }
    return 0;
}
