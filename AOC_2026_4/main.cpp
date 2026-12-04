#include <iostream>
#include <string>
using namespace std;
int main(){
    //PART 1:
    /*
    string s;
    int sum = 0;
    while(cin >> s){
        int n = s.size();
        for(int k = 1; k <= n; k++){
            bool ok = true;
            for(int i = 0; i < k; i++){
                char c = '?';
                for(int j = i; j < n; j += k){
                    if(s[j] != '?'){
                        if(c == '?'){
                            c = s[j];
                        }else if (c != s[j]){
                            ok = false;
                            break;
                        }
                    }
                }
                if(!ok){
                    break;
                }
            }
            if(ok){
                sum += k;
                break;
            }
        }
    }
    cout << sum;
    */
    string sacum;
    string s="";
    int sum = 0;
    while(cin >> sacum){
        s += sacum;
    }
    int n = s.size();
    for(int k = 1; k <= n; k++){
        bool ok = true;
        for(int i = 0; i < k; i++){
            char c = '?';
            for(int j = i; j < n; j += k){
                if(s[j] != '?'){
                    if(c == '?'){
                        c = s[j];
                    }else if (c != s[j]){
                        ok = false;
                        break;
                    }
                }
            }
            if(!ok){
                break;
            }
        }
        if(ok){
            sum += k;
            break;
        }
    }
    cout << sum;
    return 0;
}
