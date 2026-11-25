#include <iostream>
using namespace std;
int n, k;
typedef int NrMare[1000004];
NrMare rasp;
void ProdusMic(NrMare x, int n)
{
  int i,t=0;
  for(i=1;i<=x[0];i++,t/=10)
  {
    t+=x[i]*n;
    x[i]=t%10;
  }
  for(;t;t/=10)
    x[++x[0]]=t%10;
}
int Divide(NrMare x, int n)
{
  int i,r=0;
  for(i=x[0];i>0;i--)
  {
    r=10*r+x[i];
    x[i]=r/n;
    r%=n;
  }
  for(;x[x[0]]==0 && x[0]>1;)
    x[0]--;
  return r;
}
int main(){
    cin >> n >> k;
    rasp[0] = 1;
    rasp[1] = 1;
    for(int i = n-k+1; i <= n-1; i++){
        ProdusMic(rasp, i);
    }
    for(int i = 2; i <= k-1; i++){
        Divide(rasp, i);
    }
    for(int i = rasp[0]; i >= 1; i--){
        cout << rasp[i];
    }
}
