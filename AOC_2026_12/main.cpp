#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef array<array<ll,4>,4> M;
const int EXP = EXPV;
int N = 5;
map<char, vector<string>> tpl, mun;
map<char, M> cur;
pair<int,int> port(int a, int t){
    if (a == 0) return {0, t};
    if (a == 1) return {N - 1, t};
    if (a == 2) return {t, 0};
    return {t, N - 1};
}
M baza(const vector<string>& g){
    pair<int,int> door[4];
    for (auto& x : door) x = {-1, -1};
    for (int a = 0; a < 4; a++)
        for (int t = 0; t < N; t++) {
            auto [r, c] = port(a, t);
            if (g[r][c] == '.') door[a] = {r, c};
        }
    M m;
    for (auto& x : m) x.fill(INF);
    for (int a = 0; a < 4; a++){
        if (door[a].first < 0) continue;
        vector<vector<int>> d(N, vector<int>(N, -1));
        queue<pair<int,int>> q;
        q.push(door[a]);
        d[door[a].first][door[a].second] = 0;
        while (!q.empty()){
            auto [r, c] = q.front(); q.pop();
            int dr[] = {1,-1,0,0}, dc[] = {0,0,1,-1};
            for (int k = 0; k < 4; k++){
                int rr = r + dr[k], cc = c + dc[k];
                if (rr < 0 || cc < 0 || rr >= N || cc >= N || g[rr][cc] != '.' || d[rr][cc] >= 0) continue;
                d[rr][cc] = d[r][c] + 1;
                q.push({rr, cc});
            }
        }
        for(int b = 0; b < 4; b++){
            int v = (door[a].first < 0 || door[b].first < 0) ? -1 : d[door[b].first][door[b].second];
            m[a][b] = v < 0 ? INF : v;
        }
    }
    return m;
}
M expand(char c){
    M res;
    for (auto& x : res) x.fill(INF);
    for (int a = 0; a < 4; a++) {
        vector<ll> d(N * N * 4, INF);
        priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<>> pq;
        for (int t = 0; t < N; t++) {
            auto [i, j] = port(a, t);
            int n = (i * N + j) * 4 + a;
            d[n] = 0; pq.push({0, n});
        }
        while (!pq.empty()) {
            auto [dd, n] = pq.top(); pq.pop();
            if (dd > d[n]) continue;
            int s = n % 4, b = n / 4, i = b / N, j = b % N;
            M& m = cur[tpl[c][i][j]];
            for (int s2 = 0; s2 < 4; s2++) {
                if (m[s][s2] >= INF) continue;
                int n2 = b * 4 + s2;
                if (dd + m[s][s2] < d[n2]) { d[n2] = dd + m[s][s2]; pq.push({d[n2], n2}); }
            }
            int ii = i, jj = j, ss = -1;
            if (s == 0 && i > 0) { ii--; ss = 1; }
            if (s == 1 && i < N - 1) { ii++; ss = 0; }
            if (s == 2 && j > 0) { jj--; ss = 3; }
            if (s == 3 && j < N - 1) { jj++; ss = 2; }
            if (ss >= 0) {
                int n2 = (ii * N + jj) * 4 + ss;
                if (dd + 1 < d[n2]) { d[n2] = dd + 1; pq.push({d[n2], n2}); }
            }
        }
        for (int b = 0; b < 4; b++)
            for (int t = 0; t < N; t++) {
                auto [i, j] = port(b, t);
                res[a][b] = min(res[a][b], d[(i * N + j) * 4 + b]);
            }
        res[a][a] = 0;
    }
    return res;
}

int main() {
#ifndef TEST
    freopen("date.in", "r", stdin);
    freopen("date.out", "w", stdout);
#endif
    string l; vector<string> ls;
    while (getline(cin, l)) if (!l.empty()) ls.push_back(l);
    for (size_t i = 0; i < ls.size();) {
        char c = ls[i++][6]; // Room "X":
        N = ls[i].size();
        for (int j = 0; j < N; j++) tpl[c].push_back(ls[i++]);
        for (int j = 0; j < N; j++) mun[c].push_back(ls[i++]);
    }
    for (auto& [c, g] : mun) cur[c] = baza(g);
    // T e deja 5x5 (nivelul 1), apoi inca EXP expansiuni => EXP+1 niveluri
    for (int k = 0; k <= EXP; k++) {
        map<char, M> nx;
        for (auto& [c, _] : cur) nx[c] = expand(c);
        cur = nx;
    }
    printf("%lld\n", cur['T'][2][3]);
}
