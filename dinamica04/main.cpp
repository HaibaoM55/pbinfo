#include <iostream>
using namespace std;
#define MOD 123457
int n;
long long exp5(int p){
    if(p == 0) return 1;
    if(p % 2 == 1){
        return (1LL*5*exp5(p-1))%MOD;
    }else{
        long long r = exp5(p/2);
        return (1LL*r*r)%MOD;
    }
}
int main(){
    cin >> n;
    long long rasp = ((4*exp5(n-1))%MOD+(exp5(n)*n)%MOD)%MOD;
    if(n == 1){
        rasp++;
    }
    cout << rasp;
	return 0;
}
