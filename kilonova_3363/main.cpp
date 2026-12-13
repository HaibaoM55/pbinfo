#include <iostream>
#include <vector>
using namespace std;
int n, m, x, y;
vector<int> v[100004];
int d1[100004];
int d2[100004];
int coada[100004];
int a[100004];
void bfs(int start, int d[]){
    for(int i = 0; i < n; i++){
        d[i] = -1;
    }
    int st = 1, dr = 1;
    coada[1] = start;
    d[start] = 0;
    while(st <= dr){
        int nod = coada[st];
        int l = v[nod].size();
        for(int i = 0; i < l; i++){
            int vecin = v[nod][i];
            if(d[vecin] == -1){
                d[vecin] = d[nod]+1;
                dr++;
                coada[dr] = vecin;
            }
        }
        st++;
    }
}
int main(){
    cin >> n >> m;
    for(int i = 1; i <= m; i++){
        cin >> x >> y;
        v[x].push_back(y);
        v[y].push_back(x);
    }
    bfs(0, d1);
    bfs(n-1, d2);
    int dist = d1[n - 1];
    for(int i = 0; i < n; i++){
        a[d2[i]]++;
    }
    for(int i = 1; i < n; i++){
        a[i] += a[i-1];
    }
    long long scurteaza = 0;
    for(int i = 0; i < n; i++){
        int lim = dist-1-d1[i];
        if(lim > 0){
            scurteaza += a[lim-1];
        }
    }
    long long rasp = (1LL*n*(n-1))/2-m-scurteaza;
    cout << rasp;
    return 0;
}
