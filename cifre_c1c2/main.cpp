#include <iostream>
using namespace std;
int x, y;
int v[20];
void kp(int i, int j){
    if(i){
        v[0]++;
        v[v[0]] = x;
        i--;
        kp(i, j);
        v[0]--;
        i++;
    }
    if(j){
        v[0]++;
        v[v[0]] = y;
        j--;
        kp(i, j);
        v[0]--;
        j++;
    }
    if(i == j && i == 0){
        for(int i = 1; i <= v[0]; i++){
            cout << v[i];
        }
        cout << '\n';
    }
}
int main(){
    cin >> x >> y;
    if(y < x) swap(x, y);
    kp(y, x);
}
