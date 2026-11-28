#include <iostream>
using namespace std;
int t, n, q, x, y;
unsigned long long v[100004];
bool verif[2004][2004];
//int verif(int x, int y){
//    for(int i = x; i <= y; i++){
//        if(v[i] % (i-x+1) != 0){
//            return 0;
//        }
//    }
//    return 1;
//}
int interval(int x, int y){
    int s = 0;
    for(int i = x; i <= y; i++){
        for(int j = i; j <= y; j++){
            s += verif[i][j];
        }
    }
    return s;
}
int main(){
    cin >> t;
    while(t){
        cin >> n;
        for(int i = 1; i <= n; i++){
            cin >> v[i];
        }
        for(int i = 1; i <= n; i++){
            bool mergeb = true;
            for(int j = i; j <= n; j++){
                if(v[j] % (j-i+1) != 0){
                    mergeb = false;
                }
                verif[i][j] = mergeb;
            }
        }
        cin >> q;
        for(int i = 1; i <= q; i++){
            cin >> x >> y;
            cout << interval(x, y) << '\n';
        }
        t--;
    }
	return 0;
}
