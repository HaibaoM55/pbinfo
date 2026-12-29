#include <fstream>
using namespace std;
ifstream fin("nrapprime.in");
ofstream fout("nrapprime.out");
int n, x, nr = 0;
bool esteprim(int k){
    if(k < 2) return false;
    for(int i = 2; i*i <= k; i++){
        if(k % i == 0) return false;
    }
    return true;
}
int main(){
    fin >> n;
    for(int i = 1; i <= n; i++){
        fin >> x;
        if(esteprim(x)){
            nr++;
        }
    }
    fout << nr;
    return 0;
}
