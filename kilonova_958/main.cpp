#include <iostream>
#include <vector>
#include <map>
using namespace std;
int n;
vector<int> v[100004];
int c[100004], p[100004];
void addMaps(map<int,int>& a, const map<int,int>& b, int &vmax, int &nr){
    for(auto& [key, val] : b){
        a[key] += val;
        if(a[key] == vmax){
            nr++;
        }else if(a[key] > vmax){
            vmax = a[key];
            nr = 1;
        }
    }
}
int nrmax = 0;
map<int, int> dfs(int k, int &vmax, int &nr){
    int l = v[k].size();
    map<int, int> f;
    f[c[k]]++;
    vmax = 1;
    nr = 1;
    for(int i = 0; i < l; i++){
        int vmax2, nr2;
        map<int, int> g = dfs(v[k][i], vmax2, nr2);
        if(f.size() < g.size()){
            swap(f, g);
            swap(vmax, vmax2);
            swap(nr, nr2);
        }
        addMaps(f, g, vmax, nr);
    }
    nrmax = max(nrmax, nr);
    return f;
}
int main(){
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> c[i];
    }
    for(int i = 1; i < n; i++){
        cin >> p[i];
        v[p[i]].push_back(i);
    }
    int vmax, nr;
    dfs(0, vmax, nr);
    cout << nrmax;
	return 0;
}
