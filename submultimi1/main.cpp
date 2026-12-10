#include <fstream>
using namespace std;
ifstream cin("submultimi1.in");
ofstream cout("submultimi1.out");
int n;
int v[14];
void kp(int k){
    if(v[0]){
        for(int i = 1; i <= v[0]; i++){
            cout << v[i] << ' ';
        }
        cout << '\n';
    }
    for(int i = k+2; i <= n; i++){
        v[0]++;
        v[v[0]] = i;
        kp(i);
        v[0]--;
    } 
}
int main(){
    cin >> n;
    kp(-1);
    return 0;
}
