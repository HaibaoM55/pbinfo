#include <iostream>
#include <set>
using namespace std;
int q;
int tip, k;
multiset<int> s;
int aib[1000004];
int n = 1000000;
void update(int pos){
    for(; pos <= n; pos += pos & (-pos)){
        aib[pos]++;
    }
}
int query(int pos){
    int rasp = 0;
    for(; pos >= 1; pos -= pos & (-pos)){
        rasp += aib[pos];
    }
    return rasp;
}
long long aibS[1000004];
void updateS(int pos){
    int delta = pos;
    for(; pos <= n; pos += pos & (-pos)){
        aibS[pos] += delta;
    }
}
long long querysum(int pos){
    long long rasp = 0;
    for(; pos >= 1; pos -= pos & (-pos)){
        rasp += aibS[pos];
    }
    return rasp;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> q;
    for(int i = 1; i <= q; i++){
        cin >> tip >> k;
        if(tip == 1){
            update(k);
            updateS(k);
        }else{
            int p1 = 1, p2 = 1000000, p;
            while(p1 <= p2){
                int mij = (p1+p2)/2;
                if(query(mij) < k){
                    p1 = mij+1;
                }else{
                    p = mij;
                    p2 = mij-1;
                }
            }
            long long rasp = querysum(p-1)+(k-query(p-1))*p;
            cout << rasp << '\n';
        }
    }
	return 0;
}
