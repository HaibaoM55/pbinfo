#include <iostream>
#include <map>
using namespace std;
int n;
int v[100004];
long long calculeaza(int st, int dr){
    map<int, int> f;
    for(int i = st; i <= dr; i++){
        f[v[i]]++;
    }
    int vmin = 100004, vmax = 0;
    for(pair<int, int> c: f){
        vmin = min(vmin, c.second);
        vmax = max(vmax, c.second);
    }
    long long rasp = vmax*vmin;
    for(int i = st; i <= dr; i++) {
        int j = i;
        while(j <= dr && f[v[j]] != vmin){
            j++;
        }
        j--;
        if(i <= j){
            rasp = max(rasp, calculeaza(i, j));
            i = j;
        }
    }
    return rasp;
}
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    cout << calculeaza(1, n);
    return 0;
}
