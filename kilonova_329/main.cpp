#include <iostream>
#include <map>
using namespace std;
int n, x, y;
map<int, int> f;
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> x >> y;
        f[x]++;
        f[y]--;
    }
    int rasp = 0;
    for(pair<int, int> p: f){
        if(p.second > 0){
            rasp += p.second;
        }
    }
    cout << rasp;
	return 0;
}
