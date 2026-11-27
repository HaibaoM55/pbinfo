#include <fstream>
using namespace std;
ifstream cin("ab3.in");
ofstream cout("ab3.out");
long long n, a , b;
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a;
        int p1 = 1, p2 = 1000000, p = 0;
        while(p1 <= p2){
            int mij = (p1+p2)/2;
            long long r = 1LL*mij*mij*mij+mij;
            if(r <= a){
                p = mij;
                p1 = mij+1;
            }else{
                p2 = mij-1;
            }
        }
        cout << p << '\n';
    }
    return 0;
}
