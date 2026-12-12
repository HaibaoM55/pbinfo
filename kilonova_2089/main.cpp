#include <iostream>
#include <algorithm>
using namespace std;
int n;
struct punct{
    int x, y, z;
}p[200004], id[200004];
bool viz[200004];
int dx[6] = {1, -1, 0, 0, 0, 0};
int dy[6] = {0, 0, 1, -1, 0, 0};
int dz[6] = {0, 0, 0, 0, 1, -1};
bool cmp(punct a, punct b){
    if(a.x != b.x){
        return a.x < b.x;
    }
    if(a.y != b.y){
        return a.y < b.y;
    }
    return a.z < b.z;
}
bool egal(punct a, punct b){
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
int cauta(int x, int y, int z){
    punct q;
    q.x = x;
    q.y = y;
    q.z = z;
    int st = 1, dr = n;
    while(st <= dr){
        int mij = (st + dr) / 2;
        if(egal(p[mij], q)){
            return mij;
        }
        if(cmp(p[mij], q)){
            st = mij + 1;
        }else{
            dr = mij - 1;
        }
    }
    return -1;
}
void dfs(int i, int msk){
    viz[i] = true;
    for(int e = 0; e < 6; e++){
        if(msk & (1 << (e / 2))){
            int j = cauta(p[i].x + dx[e], p[i].y + dy[e], p[i].z + dz[e]);
            if(j != -1 && !viz[j]){
                dfs(j, msk);
            }
        }
    }
}
bool verifica(int msk){
    int nrc = 0;
    for(int i = 1; i <= n; i++){
        viz[i] = false;
    }
    for(int i = 1; i <= n; i++){
        if(!viz[i]){
            nrc++;
            id[nrc].x = (msk&1) ? -1 : p[i].x;
            id[nrc].y = (msk&2) ? -1 : p[i].y;
            id[nrc].z = (msk&4) ? -1 : p[i].z;
            dfs(i, msk);
        }
    }
    sort(id+1, id+nrc+1, cmp);
    for(int i = 2; i <= nrc; i++){
        if(egal(id[i], id[i-1])){
            return false;
        }
    }
    return true;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> p[i].x;
    }
    for(int i = 1; i <= n; i++){
        cin >> p[i].y;
    }
    for(int i = 1; i <= n; i++){
        cin >> p[i].z;
    }
    sort(p + 1, p + n + 1, cmp);
    int m = 0;
    for(int i = 1; i <= n; i++){
        if(m == 0 || !egal(p[i], p[m])){
            p[++m] = p[i];
        }
    }
    n = m;
    bool ok = true;
    for(int msk = 1; msk <= 7; msk++){
        if(!verifica(msk)){
            ok = false;
        }
    }
    if(ok){
        cout << "YES";
    }else{
        cout << "NO";
    }
    return 0;
}
