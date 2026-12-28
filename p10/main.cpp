#include <iostream>
using namespace std;
long long n,P;
int main() {
	cin >> n;
	P=1;
	while(n > 0){
		P=10*P;
		n--;
	}
	cout << P;
	return 0;
}
