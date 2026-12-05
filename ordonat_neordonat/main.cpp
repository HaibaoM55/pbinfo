#include <iostream>
using namespace std;
bool crescator = true, descrescator = true, strict = true;
int n;
int v[1004];
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> v[i];
    }
    for(int i = 2; i <= n; i++){
        if(v[i] < v[i-1]){
            crescator = false;
        }else if(v[i] > v[i-1]){
            descrescator = false;
        }else{
            strict = false;
        }
    }
    cout << "sir ";
    if(crescator || descrescator){
        if(strict){
            cout << "strict ";
        }
    }
    if(crescator && descrescator && !strict){
        cout << "constant";
    }else if(crescator){
        cout << "crescator";
    }else if(descrescator){
        cout << "descrescator";
    }else{
        cout << "neordonat";
    }
    return 0;
}
