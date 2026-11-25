#include <iostream>
#include <algorithm>
using namespace std;
int n, m, x;
int p[54], im[54];
int main(){
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        p[0] = 0;
        im[0] = 0;
        for(int j = 1; j <= m; j++){
            cin >> x;
            if(x % 2 == 0){
                p[0]++;
                p[p[0]] = x;
            }else{
                im[0]++;
                im[im[0]] = x;
            }
        }
        sort(p+1, p+p[0]+1);
        sort(im+1, im+im[0]+1);
        for(int j = 1; j <= im[0]; j++){
            cout << im[j] << ' ';
        }
        for(int j = 1; j <= p[0]; j++){
            cout << p[j] << ' ';
        }
        cout << '\n';
    }
}
