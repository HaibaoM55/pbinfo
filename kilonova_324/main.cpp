#include <iostream>
using namespace std;
int n, m;
string x[1000004];
string v[1000004];
int main(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> x[i];
        v[i] = x[i]+x[i];
    }
    int nr = 0;
    for(int i = 1; i <= n; i++){
        for(int j = i+1; j <= n; j++){
            if(v[j].contains(x[i])){
                nr++;
            }
        }
    }
    cout << nr;
	return 0;
}
