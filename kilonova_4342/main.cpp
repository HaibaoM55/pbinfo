#include <iostream>
#include <algorithm>
using namespace std;
int n, c, w;
int v[100004];
int main(){
    cin >> n >> c >> w;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    sort(v+1, v+n+1);
    int z = n;
    for(int i = 1; i <= z; i++){
        swap(v[i], v[z]);
        z--;
    }
    int i = 1;
    int rasp = w;
    while(i <= n){
        int vi = v[i];
        i += c;
        if(i >= n){
            rasp += vi;
        }else{
            rasp += max(vi, w);
        }
    }
    cout << rasp;
	return 0;
}
