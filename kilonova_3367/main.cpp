#include <iostream>
using namespace std;
#define ing long long
int t;
int n, m;
int s[200004], d[200004];
signed main(){
    cin >> t;
    while(t){
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> s[i] >> d[i];
        }
        bool task1 = true, task2=true, task3=true;
        if(n > 10) task3 = false;
        for(int i = 1; i <= n; i++){
            if(s[i] != s[1]){
                task2 = false;
            }
            if(d[i] != m){
                task1 = false;
            }
        }
        if(task1){
            sort(s+1, s+n+1);
            long long r = 0, rasp = 0;
            for(int i = 1; i <= n; i++){
                if(r+s[i] > m){
                    break;
                }
                rasp += 2;
                r += s[i];
            }
            cout << rasp << '\n';
        }else if(task2){
            sort(d+1, d+n+1);
            long long r = 0, rasp= 0;
            for(int i = 1; i <= n; i++){
                if(r+s[1] <= d[i]){
                    r += s[1];
                    rasp += 2;
                }
            }
            int rasp2 = rasp/2;
            for(int i = 1; i <= n-rasp2; i++){
                if(r+s[1] <= m){
                    r += s[1];
                    rasp++;
                }
            }
            cout << rasp << '\n';
        }else if(task3){
            int ord[25], ord2[25];
            for(int i = 1; i <= n; i++){
                ord[i] = i;
                ord2[i] = i;
            }
            sort(ord+1, ord+n+1, [](int a, int b){ return d[a] < d[b]; });
            sort(ord2+1, ord2+n+1, [](int a, int b){ return s[a] < s[b]; });
            int rasp = 0;
            for(int mask = 0; mask < (1<<n); mask++){
                long long r = 0;
                int cnt = 0;
                bool ok = true;
                for(int i = 1; i <= n; i++){
                    int x = ord[i];
                    if(mask & (1<<(x-1))){
                        r += s[x];
                        if(r > d[x]){
                            ok = false;
                            break;
                        }
                        cnt++;
                    }
                }
                if(!ok) continue;
                int sc = 2*cnt;
                for(int i = 1; i <= n; i++){
                    int x = ord2[i];
                    if(mask & (1<<(x-1))) continue;
                    if(r + s[x] > m) break;
                    r += s[x];
                    sc++;
                }
                if(sc > rasp) rasp = sc;
            }
            cout << rasp << '\n';
        }
        t--;
    }
	return 0;
}
