#include <iostream>
#include <algorithm>
using namespace std;
int n, m, k;
int v[100004];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    cin >> k >> m;
    sort(v+1, v+n+1);
    long long rasp = 0;
    for(int i = 1; i <= n; i++){
        if(i <= m && v[i] < k){
            rasp += k;
        }else{
            rasp += v[i];
        }
    }
    cout << rasp;
}
