#include <iostream>
#include <algorithm>
using namespace std;
int n;
int v[1000004];
int f[1000004];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
	for(int i = 1; i <= n; i++){
        cin >> v[i];
        if(v[i] > n){
            f[n]++;
        }else{
            f[v[i]]++;
        }
	}
	int rasp = 0,i;
	for(i = n; i >= 1; i--){
        rasp += f[i];
        if(rasp >= i){
            break;
        }
	}
	cout << i;
	return 0;
}
