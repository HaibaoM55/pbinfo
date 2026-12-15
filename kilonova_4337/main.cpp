#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n, x;
vector<pair<int, long long>> v[100003];
int k[100003];
int tata[100003];
long long dp[100003][3];
void dfs(int nod){
    vector<long long> a;
    long long sum=0;
    for(auto i:v[nod]){
        dfs(i.first);
        long long Max1=0,Max2=0;
        Max1=dp[i.first][0];
        sum+=Max1;
        if (k[i.first]>0)
        {
            Max2=dp[i.first][1]+i.second;
            a.push_back(Max2-Max1);
        }
    }
    sort(a.begin(),a.end(),greater<long long>());
    dp[nod][0]=sum;
    dp[nod][1]=sum;
    int lung=a.size();
    for(int i=0;i<min(k[nod],lung);i++){
        if(a[i] < 0){
            break;
        }
        dp[nod][0]+=a[i];
        if(k[nod]-1>i){
            dp[nod][1]+=a[i];
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> k[i];
    }
    for(int i = 1; i < n; i++){
        cin >> tata[i];
    }
    for(int i = 1; i < n; i++){
        cin >> x;
        v[tata[i]].push_back({i,x});
    }
    dfs(0);
    cout << dp[0][0];
    return 0;
}
