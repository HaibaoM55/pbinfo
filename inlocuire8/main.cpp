#include <iostream>
using namespace std;
int n, k;
int sumdiv(int x){
    if(x == 1) return 1;
    int s = 1+x;
    for(int i = 2; i*i <= x; i++){
        if(x % i == 0){
            s += i;
            if(i*i < x) s += x/i;
        }
    }
    return s;
}
int sumfact(int x){
    int s = 0;
    for(int i = 2; i*i <= x; i++){
        if(x % i == 0){
            s += i;
            while(x % i == 0) x = x/i;
        }
    }
    if(x > 1) s += x;
    return s;
}
int inloc(int x){
    int ox = x;
    int nrc = 0;
    do{
        nrc++;
        ox = ox/10;
    }while(ox);
    if(nrc % 2 == 0){
        return sumdiv(x);
    }else{
        return sumfact(x);
    }
}
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> k;
        cout << inloc(k) << ' ';
    }
    return 0;
}
