//PART 1:
//#include <fstream>
//using namespace std;
//ifstream fin("date.in");
//ofstream fout("date.out");
//int x;
//int f[1005];
//int vmax1=0, vmax2=0, vmax3=0;
//int main(){
//    while(fin >> x){
//        f[x]++;
//    }
//    for(int i = 100; i <= 999; i++){
//        if(f[i] > f[vmax1]){
//            vmax3 = vmax2;
//            vmax2 = vmax1;
//            vmax1 = i;
//        }else if(f[i] > f[vmax2]){
//            vmax3 = vmax2;
//            vmax2 = i;
//        }else if(f[i] > f[vmax3]){
//            vmax3 = x;
//        }
//    }
//    fout << vmax1*vmax2*vmax3;
//	return 0;
//}
//PART 2:
#include <fstream>
using namespace std;
ifstream fin("date.in");
ofstream fout("date.out");
int x;
int f[1005];
int vmax1=0, vmax2=0, vmax3=0;
int vmin1, vmin2, vmin3;
int main(){
    while(fin >> x){
        f[x]++;
    }
    for(int i = 100; i <= 999; i++){
        if(f[i] > f[vmax1]){
            vmax3 = vmax2;
            vmax2 = vmax1;
            vmax1 = i;
        }else if(f[i] > f[vmax2]){
            vmax3 = vmax2;
            vmax2 = i;
        }else if(f[i] > f[vmax3]){
            vmax3 = x;
        }
    }
    vmin1 = vmax3;
    vmin2 = vmax2;
    vmin3 = vmax1;
    for(int i = 100; i <= 999; i++){
        if(!f[i]) continue;
        if(f[i] < f[vmin1]){
            vmin3 = vmin2;
            vmin2 = vmin1;
            vmin1 = i;
        }else if(f[i] < f[vmin2]){
            vmin3 = vmin2;
            vmin2 = i;
        }else if(f[i] < f[vmin3]){
            vmin3 = x;
        }
    }
    fout << vmin1*vmin2*vmin3;
	return 0;
}
