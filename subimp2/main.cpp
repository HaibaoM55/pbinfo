#include <iostream>
using namespace std;
int n;
int main(){
    cin >> n;
    long long rasp = 1;
    for(int i = 1; i < n; i++){
        rasp = rasp*2;
    }
    cout << rasp;
}
