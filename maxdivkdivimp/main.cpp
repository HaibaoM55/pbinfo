int MaxDiv(int a[], int st, int dr, int D){
    if(st == dr){
        if(a[st] % D == 0){
            return a[st];
        }
        return -1;
    }else{
        return max(MaxDiv(a, st, dr-(dr-st+1)/2, D), MaxDiv(a, dr-(dr-st+1)/2+1, dr, D));
    }
}
