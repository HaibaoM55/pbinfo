#include <fstream>
using namespace std;
ifstream cin("hugecontrol.in");
ofstream cout("hugecontrol.out");
char x;
int nr=0;
int cif(int nr){
    int rasp = 0;
    do{
        rasp += nr%10;
        nr = nr/10;
    }while(nr);
    return rasp;
}
int main(){
    while(cin >> x){
        nr += x-'0';
    }
    while(nr > 9){
        nr = cif(nr);
    }
    cout << nr;
}
