#include <fstream>
using namespace std;
ifstream fin("kmajo.in");
ofstream fout("kmajo.out");
int n, m;
int v[1000004];
int st[1000005];
int p[1000004];
bool gasit;
int main(){
    fin >> n >> m;
    for(int i = 1; i <= n; i++){
        fin >> v[i];
        st[v[i]+1]++;
    }
    for(int i = 1; i <= n; i++){
        st[i] += st[i-1];
    }
    for(int i = 1; i <= n; i++){
        p[st[v[i]]++] = i;
    }
    for(int x = 1; x <= n; x++){
        int a = st[x-1], k = st[x] - st[x-1];
        if(k == 0){
            continue;
        }
        int q = 0, cc = 0, mn = 0;
        for(int r = 1; r <= k; r++){
            int j = p[a+r-1];
            if(j < m){
                j = m;
            }
            int urm = n + 1;
            if(r < k){
                urm = p[a+r];
            }
            if(j >= urm){
                continue;
            }
            int t = j - m;
            while(q < k && p[a+q] - 1 <= t){
                q++;
                int val = 2*(q-1) - (p[a+q-1] - 1);
                if(val < mn){
                    mn = val;
                }
            }
            while(cc < k && p[a+cc] <= t){
                cc++;
            }
            int b = 2*cc-t;
            if(mn < b){
                b = mn;
            }
            if(2*r-j-b > 0){
                fout << x << ' ';
                gasit = true;
                break;
            }
        }
    }
    if(!gasit){
        fout << -1;
    }
    return 0;
}
