#include <iostream>
using namespace std;
int n,nr0 = 0;
char x[26];
void gen(char lst){
    if(nr0 == n){
        if(lst == 'a') cout << x << '\n';
        return;
    }
    if(lst == 'a'){
        x[nr0] = 'b';
        nr0++;
        gen(x[nr0-1]);
        nr0--;
    }else if(lst == 'z'){
        x[nr0] = 'y';
        nr0++;
        gen(x[nr0-1]);
        nr0--;
    }else{
        x[nr0] = (lst-'a'-1)+'a';
        nr0++;
        gen(x[nr0-1]);
        nr0--;
        x[nr0] = (lst-'a'+1)+'a';
        nr0++;
        gen(x[nr0-1]);
        nr0--;
    }
}
int main(){
    x[0] = 'a';
    nr0  = 1;
    cin >> n;
    gen('a');
}
