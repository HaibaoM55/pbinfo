#include <iostream>
using namespace std;
int n;
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            int s = i+j-2;
            if(s > n-1){
                s = 2*n-2-s;
            }
            if(s % 2 == 0){
                cout << s/2+1;
            }else{
                cout << n-(s-1)/2;
            }
            cout << ' ';
        }
        cout << '\n';
    }
}
