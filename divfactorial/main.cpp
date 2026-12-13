#include <iostream>
using namespace std;
int n, fact = 1, x;
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        fact = fact*i;
    }
    for(int i = 1; i <= n; i++){
        cin >> x;
        if(fact % x == 0){
            cout << x << ' ';
        }
    }
    return 0;
}
