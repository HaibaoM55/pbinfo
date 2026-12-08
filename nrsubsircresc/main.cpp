#include <fstream>
using namespace std;
ifstream fin("nrsubsircresc.in");
ofstream fout("nrsubsircresc.out");
int n;
long long v[304], dp[304];
int main(){
    fin >> n;
    for(int i = 1; i <= n; i++){
        fin >> v[i];
        dp[i] = 1;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            if(v[j] < v[i]){
                dp[i] += dp[j];
            }
        }
    }
    long long suma = 0;
    for(int i = 1; i <= n; i++){
        suma += dp[i];
    }
    fout << suma;
    return 0;   
}
