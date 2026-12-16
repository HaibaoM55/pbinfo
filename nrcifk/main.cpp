int NrCif(int n, int k){
    if(n <= 9) return n == k;
    return (int)(n%10==k)+NrCif(n/10, k);
}
