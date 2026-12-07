#include <iostream>
using namespace std;
int n;
long long fact(int k){
    if(k == 0) return 1;
    return 1LL*k*fact(k-1);
}
int main(){
   cin >> n;
   if(n % 2 == 1){
      cout << 0;
   }else{
      cout << 1LL*fact(n/2)*fact(n/2);
   }
   return 0;
}
