#include <iostream>
using namespace std;
#define MOD 1000000007
int n;
int v[500004];
int f[1004];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    for(int i = 1; i <= n; i++){
        for(int j = i+1; j <= n; j++){
            if(v[j] > v[i]){
                f[v[i]]++;
            }
        }
    }
    long long rasp = 0;
    for(int a = 1; a <= n; a++){
        for(int b = a+1; b <= n; b++){
            for(int c = b+1; c <= n; c++){
                if(v[b] < v[a] && v[a] < v[c]){
                    rasp += f[v[c]];
                    rasp = rasp%MOD;
                }
                //if(f[c]) cout << a-1 << ' ' << b-1 << ' ' << c-1 << ' ' << f[c] << '\n';
            }
        }
    }
    cout << rasp;
	return 0;
}
