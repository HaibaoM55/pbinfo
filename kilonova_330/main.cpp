#include <iostream>
using namespace std;
#define MOD 1000000007
#define int long long
int n, m, l, r, k;
int dp[104][1004];
int a[1004], b[1004];
signed main(){
    cin >> n >> m >> l >> r >> k;
    for(int i = 0; i < m; i++){
		dp[0][i] = ((r-i+m)/m-((l-1)-i+m)/m)%MOD;
	}
	a[0] = 1;
	int p = 1;
    for(int i = 0; p <= n; i++){
        for(int x = 0; x < m; x++){
            for(int y = 0; y < m; y++){
                dp[i+1][(x+y)%m]=(dp[i+1][(x+y)%m]+dp[i][x]*dp[i][y])%MOD;
            }
        }
        if(n&p){
            for(int x = 0;x < m; x++){
				b[x] = 0;
			}
			for(int x = 0; x < m; x++){
                for(int y = 0;y < m; y++){
                    b[(x+y)%m] = (b[(x+y)%m]+a[x]*dp[i][y])%MOD;
                }
            }
            for(int x = 0; x < m; x++){
				a[x] = b[x];
			}
		}
        p = p*2;
    }
    cout << a[k];
	return 0;
}
