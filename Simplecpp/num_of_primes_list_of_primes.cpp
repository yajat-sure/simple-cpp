#include<simplecpp>
main_program{
cout<< "Enter number below which you need all primes:"<<endl;
int n;
cin>>n;
int num_primes=0;
for(int i=2; i<=n; i++){
bool prime=true;
int j=2;
        while(j<=sqrt(i) && prime==true){
        if(i%j==0){
        prime=false;
        }
        j++;
        }
if(prime==true){
cout<<i<<" ";
num_primes++;
}
}
cout<<endl<<"No. of primes="<<num_primes;
}
