#include <iostream>
#include <cstring>
using namespace std;
int n;
char x[6600];
int f[9];
char c[1100] = "ogogbrrrbgovgrorgbvvgrrgvbbgggrrgvorrvorvvgoggrbbovgrgvobgboooovbvrgoogvbbvgrrrrbovoorgbovrbvvrbvrorbboovbgrggogrbovbgvrrrrobvovvrvgrvvgbgbggggvbgvbrggoorbvrbvrvgrvoggvbggorbbgroborvrovrvvorvrgogvorgobgggoogggvggrorvbgrvrorgggbvvgbrvbbgoorbvrovvorrorboboooggooovvorborggbboobrroobvbbvvorgggrogrorgovbvbvvroborbrboororbvrgoborvgovorrgvvvgororrbrovbbrvvrbrgoggvvrvvbrbrggrrgvvobggrggvgrororoggbvrbororvgvvovvvvvrrrgvovbvrgbgrggvovogbvgvgrbrorbgogrorrgvbggbgrvgbrgggobggrggrrrgvbobvvrgobgvgobbgrgrrbvbovrorbbvbobvvoboogovvgrobbborovogbggobvrvvgrvogooorrbvrgrorrbvgbgvvbrbrrrrvgvbbovvrbborrrbgrgovrggrvovrvrggvoovboovbvvrbvgrgggovvogrborrvogogbooggvrbbrrovgvgrgogrgbbrvrrrovgvobbvrorrgrvrrovvrvvogbgbgvbroovogobgvrgoggggrbrgrbovobvvgvgborvovbvbbbvoroboobgogorrrbvrvgrvgrvvgvogvogvrgvvgrrorvogvgvgrggrrggvrvvvrvggrrborgrogoroorgrborbooggbrvoorobbvboogrvrvbvobogobbvvgorrvgvvogboroovrbogrvovroggbrbbooroovggvvgroorvgrgboogogorobrggvbgvbvoorbbrvrbvrvgvgrbgvbbovbgvggbrogvgbgbrbovorgvggggrgvvvvrrvroovgvvoogorrgoovoroorrrboogvrobvggorvogrggogoovorvvbbvgrvgrbbrovoororrvvbobvgbvgoogogorbbobgvbbb";
int main(){
    /*PART 1:
    for(int i = 0; i < 1100; i++){
        x[i*6+0] = 'r';
        x[i*6+1] = 'o';
        x[i*6+2] = 'y';
        x[i*6+3] = 'g';
        x[i*6+4] = 'b';
        x[i*6+5] = 'v';
    }
    int i = 0;
    for(int j = 0; j < 1086; j++){
        i++;
        while(x[i] != c[j]){
            i++;
        }
    }
    cout << i;
    */
    //PART 2:
    for(int j = 0; j < 1086; j++){
        if(c[j] == 'r'){
            f[1]++;
        }else if(c[j] == 'o'){
            f[2]++;
        }else if(c[j] == 'y'){
            f[3]++;
        }else if(c[j] == 'g'){
            f[4]++;
        }else if(c[j] == 'b'){
            f[5]++;
        }else{
            f[6]++;
        }
    }
    f[2]--;
    f[3]--;
    f[4]--;
    f[5]--;
    f[6]--;
    cout << f[1]*6+5*5+f[2]*6+f[3]*6+f[4]*6+f[5]*6+f[6]*6;
	return 0;
}
