vector<int> factors(int n){
    if(n<2) return {};
    vector<int> v;
    for(long long i=2;i*i<=n;i++){
        while(n%i==0){
            v.push_back((int)i);
            n/=i;
        }
    }
    if(n!=1) v.push_back(n);
    return v;
}