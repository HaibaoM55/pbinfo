#include <iostream>
#include <math.h>
using namespace std;
char x[] = "nvwdmbkh";
long long start=100000000000000LL+1240LL, length=16;
long long j, lstpos;
int main(){
    long long l = 8;
    for(long long i = start-1; i < start+length-1; i++){
        long long p = i;
        while(p >= l){
            j = (long long)((sqrt(8.0*(p-l)+1)-1)/2);
            while(l + j*(j+1)/2 <= p){
                j++;
            }
            while(j > 1 && l + (j-1)*j/2 > p){
                j--;
            }
            lstpos = l + (j-1)*j/2;
            p = 2*j-2 - (p-lstpos);
        }
        cout << x[p];
    }
    return 0;
}
