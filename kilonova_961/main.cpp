#include <iostream>
using namespace std;
int n, k;
int dp[35][100005];
int v[100005];
int c[35][35],p[35];
int main(){
    cin >> n >> k;
    for(int i = 1; i <= n;i++){
        cin >> v[i];
        int p2=0;
        while(v[i]){
            v[i]/=2;
            p2++;
        }
        v[i] = p2;
    }
    for(int i = 1; i <= k; i++){
        for(int j = 1; j <= k; j++){
            cin >> c[i][j];
        }
    }
    for(int i = 1; i <= k; i++){
        cin >> p[i];
    }
    for(int j = 1;j <= n; j++){
        for(int i = 0;i <= k; i++){
            dp[i][j] = 2e9;
        }
        for(int a = v[j]; a <= k; a++){
            for(int b = 1; b <= k; b++){
                dp[a][j] = min(dp[a][j], dp[b][j-1]+c[b][a]+p[a-v[j]]);
            }
        }
    }
    int rasp = 2e9;
    for(int i = 1; i <= k; i++){
        rasp = min(rasp, dp[i][n]);
    }
    cout << rasp;
    return 0;
}
