#include <iostream>
using namespace std;
int t, n, x;
int v[24] = {0,25,18,15,12,10,8,6,4,2,1,0,0,0,0,0,0,0,0,0,0};
int main(){
    cin >> t;
    while(t){
        cin >> n;
        int puncte = 0, punctemax = 0;
        for(int i = 1; i <= n; i++){
            cin >> x;
            if(x == 1){
                punctemax += v[2];
            }else{
                punctemax += v[1];
            }
            puncte += v[x];
        }
        if(puncte >= punctemax){
            cout << "Champion";
        }else{
            cout << "Practice harder";
        }
        cout << '\n';
        t--;
    }
	return 0;
}
