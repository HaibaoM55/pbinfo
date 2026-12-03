#include <fstream>
using namespace std;
ifstream cin("date.in");
ofstream cout("date.out");
int t;
long long n;
bool putde2(long long x){
    if(x == 1) return true;
    if(x % 2 == 1) return false;
    return putde2(x/2);
}
int main(){
    cin >> t;
    while(t){
        cin >> n;
        if(n >= 3){
            cout << 4;
        }else{
            cout << n;
        }
        t--;
    }
	return 0;
}
