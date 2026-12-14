_Bool isPrime(int n){
	int i,m=0;
	for(i=n-1;i>1;i--){
		if(n%i==0)
			return 0;
		else
			m=1;
	}
	if(m==1)
		return 1;
}
