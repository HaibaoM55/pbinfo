#include <fstream>
#include <string.h>
using namespace std;
ifstream cin("caraghios.in");
ofstream cout("caraghios.out");
bool ecaraghios(int k){
    int kc = k;
    int rasp = 0;
    do{
        rasp += kc%10;
        kc = kc/10;
    }while(kc);
    return rasp*rasp == k;
}
char s[1000004];
int main(){
    cin >> s;
    int l = strlen(s);
    int nr = 0;
    for(int i = 0; i < l; i++){
        if(s[i] == '1'){
            nr++;
            if(i > 0 && s[i-1] == '8'){
                nr++;
            }
        }
    }
    cout << nr;
    return 0;
}
