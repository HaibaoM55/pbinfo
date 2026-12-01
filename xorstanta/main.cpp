#include <iostream>
using namespace std;
int t,n,i;
int main(){
    cin >> t;
    while(t){
        cin >> n;
        long long a = 0, b = 0;
        if(n%4==1){
            a=1;
        }else if(n%4==2){
            a=n+1;
        }else if(n%4==3){
            a=0;
        }else{
            a=n;
        }
        for(i = 29; i >= 0; i--){
            if((1<<i) <= n){
                b+=(1<<i);
            }
        }
        a=a^b;
        cout<< a+b <<'\n';
        t--;
    }
}
