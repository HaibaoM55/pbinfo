#include <iostream>
using namespace std;
int n;
char s[1000005];
bool verif(int k){
    int no = n/k;
    int p1 = 0;
    int p2 = no-1;
    while(p1 <= p2){
        for(int i = 1; i <= k; i++){
            if(s[p1*k+i] != s[p2*k+i]){
                return false;
            }
        }
        p1++;
        p2--;
    }
    return true;
}
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> s[i];
    }
    int vmin = n;
    for(int i = 1; i*i <= n; i++){
        if(n % i == 0){
            if(verif(i)){
                vmin = min(vmin, i);
            }
            if(verif(n/i)){
                vmin = min(vmin, n/i);
            }
        }
    }
    cout << vmin;
	return 0;
}
