int Numere(int a[], int st, int dr, int C){
    if(st > dr) return 0;
    if(st == dr){
        int x = a[st];
        do{
            if(x % 10 == C || x % 10 == -C){
                return 1;
            }
            x = x/10;
        }while(x);
        return 0;
    }else{
        return Numere(a, st, st+(dr-st)/2, C)+Numere(a, st+(dr-st)/2+1, dr, C);
    }
}
