#include <iostream>
using namespace std;
#define MOD 1000000007
long long dp[100004];
int f[14];
int n,x;
int raspuns(int k, int n){
    if(k == n+1){
        return 1;
    }
    int r = 0;
    for(int i = 1; i <= n; i++){
        if(f[i] == 0 && i != k){
            f[i]++;
            r += raspuns(k+1, n);
            f[i]--;
        }
    }
    return r;
}
int main(){
    /*
    1 0
    2 1
    3 2
    4 9
    5 44
    6 265
    7 1854
    8 14833
    9 133496
    */
    dp[1] = 0;
    dp[2] = 1;
    for(int i = 3; i <= 100000; i++){
        dp[i] = (1LL*i*dp[i-1])%MOD;
        if(i % 2 == 0){
            dp[i]++;
        }else{
            dp[i] += MOD;
            dp[i]--;
        }
        dp[i] = dp[i]%MOD;
    }
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> x;
        cout << dp[x] << '\n';
    }
	return 0;
}
