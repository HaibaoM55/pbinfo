#include <iostream>
using namespace std;
#pragma GCC optimize("O1")
int t, n, h, w;
int x[505], s[505], e[505];
int lo[1005], hi[1005];
bool g[2][5][8];
int sa, sb;
int mx(int a, int b){
    if(a > b){
        return a;
    }
    return b;
}
int mn(int a, int b){
    if(a < b){
        return a;
    }
    return b;
}
int ab(int a){
    if(a < 0){
        return -a;
    }
    return a;
}
int su(int v1, int v2, int d){
    int k = (v2-v1+d)/2;
    return k*v1+k*(k+1)/2+(d-k)*v2+(d-k-1)*(d-k)/2;
}
int sl(int v1, int v2, int d){
    return -su(-v1, -v2, d);
}
int dc(int u, int d){
    int k = mn(d, u);
    return k*u-k*(k+1)/2;
}
void sv(int v, int d){
    sa = 1;
    sb = h;
    if(v > 0){
        sb = h-dc(v, d);
    }
    if(v < 0){
        sa = 1+dc(-v, d);
    }
}
int lw(int v, int d){
    if(v <= 0){
        return 1;
    }
    int j = mn(d, v);
    return 1+j*v-j*(j-1)/2;
}
int hg(int v, int d){
    if(v >= 0){
        return h;
    }
    int j = mn(d, -v);
    return h-(j*(-v)-j*(j-1)/2);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> t;
    while(t--){
        cin >> n >> h >> w;
        for(int i = 1; i <= w; i++){
            cin >> x[i];
            x[i]++;
        }
        for(int i = 1; i <= w; i++){
            cin >> s[i];
            s[i]++;
        }
        for(int i = 1; i <= w; i++){
            cin >> e[i];
            e[i]++;
        }
        if(h <= 3){
            for(int i = 1; i <= n; i++){
                lo[i] = 1;
                hi[i] = h;
            }
            for(int i = 1; i <= w; i++){
                lo[x[i]] = mx(lo[x[i]], s[i]);
                hi[x[i]] = mn(hi[x[i]], e[i]);
            }
            for(int y = 1; y <= 3; y++){
                for(int j = 1; j <= 5; j++){
                    g[0][y][j] = false;
                }
            }
            g[0][h/2+1][3] = true;
            int p = 0;
            bool ok = true;
            for(int i = 2; i <= n && ok; i++){
                int q = p^1;
                for(int y = 1; y <= 3; y++){
                    for(int j = 1; j <= 5; j++){
                        g[q][y][j] = false;
                    }
                }
                ok = false;
                for(int y = 1; y <= 3; y++){
                    for(int j = 1; j <= 5; j++){
                        if(g[p][y][j]){
                            for(int d = -1; d <= 1; d++){
                                int nj = j+d;
                                if(nj < 1 || nj > 5){
                                    continue;
                                }
                                int ny = y+nj-3;
                                if(ny < lo[i] || ny > hi[i]){
                                    continue;
                                }
                                g[q][ny][nj] = true;
                                ok = true;
                            }
                        }
                    }
                }
                p = q;
            }
            if(ok){
                cout << "YES\n";
            }else{
                cout << "NO\n";
            }
            continue;
        }
        if(w > 2){
            cout << "NO\n";
            continue;
        }
        if(w == 2 && x[1] > x[2]){
            int aux = x[1];
            x[1] = x[2];
            x[2] = aux;
            aux = s[1];
            s[1] = s[2];
            s[2] = aux;
            aux = e[1];
            e[1] = e[2];
            e[2] = aux;
        }
        if(w == 2 && x[1] == x[2]){
            s[1] = mx(s[1], s[2]);
            e[1] = mn(e[1], e[2]);
            w = 1;
        }
        int vm = 0;
        while((vm+1)*(vm+2)/2 <= h-1){
            vm++;
        }
        int y0 = h/2+1;
        bool ok = false;
        if(s[1] > e[1]){
            cout << "NO\n";
            continue;
        }
        if(w == 1){
            int d0 = x[1]-1;
            int r = n-x[1];
            for(int v = -vm-1; v <= vm+1 && !ok; v++){
                if(ab(v) > d0){
                    continue;
                }
                int a = mx(y0+sl(0, v, d0), lw(v, d0));
                int b = mn(y0+su(0, v, d0), hg(v, d0));
                sv(v, r);
                a = mx(a, mx(s[1], sa));
                b = mn(b, mn(e[1], sb));
                if(a <= b){
                    ok = true;
                }
            }
        }else{
            if(s[2] > e[2]){
                cout << "NO\n";
                continue;
            }
            int d0 = x[1]-1;
            int d = x[2]-x[1];
            int r = n-x[2];
            for(int v1 = -vm-1; v1 <= vm+1 && !ok; v1++){
                if(ab(v1) > d0){
                    continue;
                }
                int a = mx(y0+sl(0, v1, d0), lw(v1, d0));
                int b = mn(y0+su(0, v1, d0), hg(v1, d0));
                sv(v1, d);
                a = mx(a, mx(s[1], sa));
                b = mn(b, mn(e[1], sb));
                if(a > b){
                    continue;
                }
                for(int v2 = -vm-1; v2 <= vm+1 && !ok; v2++){
                    if(ab(v2-v1) > d){
                        continue;
                    }
                    int l2 = lw(v2, d);
                    int h2 = hg(v2, d);
                    sv(v2, r);
                    int a2 = mx(s[2], sa);
                    int b2 = mn(e[2], sb);
                    if(l2 > h2 || l2 > b2 || a2 > h2 || a2 > b2){
                        continue;
                    }
                    int ls = sl(v1, v2, d);
                    int us = su(v1, v2, d);
                    int ya = mx(a, mx(l2-us, a2-us));
                    int yb = mn(b, mn(h2-ls, b2-ls));
                    if(ya <= yb){
                        ok = true;
                    }
                }
            }
        }
        if(ok){
            cout << "YES\n";
        }else{
            cout << "NO\n";
        }
    }
    return 0;
}
