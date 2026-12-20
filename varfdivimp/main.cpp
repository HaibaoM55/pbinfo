#include <iostream>
using namespace std;
int n;
int v[100004];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    int p1 = 1, p2 = n;
    while(p1 <= p2){
        int mij = (p1+p2)/2;
        if(v[mij-1] < v[mij] && v[mij] > v[mij+1]){
            cout << v[mij];
            return 0;
        }else if(v[mij-1] < v[mij] && v[mij] < v[mij+1]){
            p1 = mij+1;
        }else{
            p2 = mij-1;
        }
    }
}
