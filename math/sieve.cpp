vector<int> seive(int n){
    if(n<2) return {};
    vector<int> primes;
    vector<bool> v(n+1,1);
    v[0]=0; v[1]=0;
    for(long long i=2;i*i<=n;i++){
        if(v[i]==0) continue;
        primes.push_back((int)i);
        for(long long j=i*i;j<=n;j+=i) v[j]=0;
    }
    return primes;
}