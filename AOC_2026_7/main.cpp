#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
#include <string.h>
#include <set>
using namespace std;
#define int long long
ifstream fin("date.in");
ofstream fout("date.out");
struct coords{
    int x, y;
};
map<string, coords> f;
map<string, pair<string, string>> v1;
map<string, pair<string, pair<int, int>>> v2;
set<string> totnume;
char s[1004];
signed main(){
    while(fin.get(s, 1000)){
        fin.get();
        int l = strlen(s);
        int nr = 0;
        string nume;
        int tip = 0;
        string lst = "";
        string derivata;
        string coord;
        string derivata2;
        for(int i = 0; i <= l; i++){
            if(s[i] == ' ' || s[i] == 0){
                nr++;
                if(nr == 1){
                    nume = lst;
                }else if(nr == 3){
                    if(lst == "at"){
                        tip = 0;
                    }else if(lst == "between"){
                        tip = 1;
                    }else{
                        tip = 2;
                        coord = lst;
                    }
                }else if(nr == 4){
                    if(tip == 0){
                        coord = lst;
                    }else if(tip == 1){
                        derivata = lst;
                    }
                }else if(nr == 5){
                    if(tip == 2){
                        derivata = lst;
                    }
                }else if(nr == 6){
                    derivata2 = lst;
                }
                lst = "";
            }else{
                lst += s[i];
            }
        }
        if(tip == 0){
            int coordX = 0;
            int coordY = 0;
            bool laX = true;
            bool negativ = false;
            int l = coord.size();
            for(int i = 0; i <= l; i++){
                if('0' <= coord[i] && coord[i] <= '9'){
                    if(laX){
                        coordX = coordX*10+coord[i]-'0';
                    }else{
                        coordY = coordY*10+coord[i]-'0';
                    }
                }else{
                    if(coord[i] == ','){
                        if(negativ){
                            coordX = -coordX;
                        }
                        laX = false;
                        negativ = false;
                    }else if(coord[i] == '-'){
                        negativ = true;
                    }else if(coord[i] == '+'){
                        negativ = false;
                    }else{
                        if(negativ){
                            coordY = -coordY;
                        }
                    }
                }
            }
            f[nume].x = coordX;
            f[nume].y = coordY;
        }else if(tip == 1){
            v1[nume].first = derivata;
            v1[nume].second= derivata2;
        }else if(tip == 2){
            int coordX = 0;
            int coordY = 0;
            bool laX = true;
            bool negativ = false;
            int l = coord.size();
            for(int i = 0; i <= l; i++){
                if('0' <= coord[i] && coord[i] <= '9'){
                    if(laX){
                        coordX = coordX*10+coord[i]-'0';
                    }else{
                        coordY = coordY*10+coord[i]-'0';
                    }
                }else{
                    if(coord[i] == ','){
                        if(negativ){
                            coordX = -coordX;
                        }
                        laX = false;
                        negativ = false;
                    }else if(coord[i] == '-'){
                        negativ = true;
                    }else if(coord[i] == '+'){
                        negativ = false;
                    }else{
                        if(negativ){
                            coordY = -coordY;
                        }
                    }
                }
            }
            v2[nume].first = derivata;
            v2[nume].second.first = coordX;
            v2[nume].second.second = coordY;
        }
        totnume.insert(nume);
        if(tip == 1){
            totnume.insert(derivata);
            totnume.insert(derivata2);
        }else if(tip == 2){
            totnume.insert(derivata);
        }
    }
    bool ok = true;
    for(int i = 1; i <= 2000; i++){
        for(string j: totnume){
            if(f.find(j) == f.end()){
                if(v1.find(j) != v1.end()){
                    if(f.find(v1[j].first) != f.end() && f.find(v1[j].second) != f.end()){
                        f[j].x = (f[v1[j].first].x+f[v1[j].second].x)/2;
                        f[j].y = (f[v1[j].first].y+f[v1[j].second].y)/2;
                        ok = true;
                    }
                }else{
                    if(f.find(v2[j].first) != f.end()){
                        f[j].x = f[v2[j].first].x+v2[j].second.first;
                        f[j].y = f[v2[j].first].y+v2[j].second.second;
                        ok = true;
                    }
                }
            }else{
                if(v1.find(j) != v1.end()){
                    //j = (v1.first+v1.second)/2
                    //2*j = v1.first+v1.second
                    if(f.find(v1[j].first) != f.end()){
                        f[v1[j].second].x = 2*f[j].x-f[v1[j].first].x;
                        f[v1[j].second].y = 2*f[j].y-f[v1[j].first].y;
                    }else if(f.find(v1[j].second) != f.end()){
                        f[v1[j].first].x = 2*f[j].x-f[v1[j].second].x;
                        f[v1[j].first].y = 2*f[j].y-f[v1[j].second].y;
                    }
                }else{
                    //j = v2.first+coord
                    //j-coord = v2.first
                    f[v2[j].first].x = f[j].x-v2[j].second.first;
                    f[v2[j].first].y = f[j].y-v2[j].second.second;
                }
            }
        }
    }
    fout << "PART 1: " << f["SHOVEL"].x << ',' << f["SHOVEL"].y << '\n';
    fout << "PART 2: " << f["X"].x << ',' << f["X"].y;
    return 0;
}
