#include<simplecpp>
main_program{
int N;
cin>> N;
cout<<endl;
long double pi=2;
for(int i=1; i<=N; i++){
        if(i%2==1){
        pi=(pi*(i+1))/(i);
        }
        else{pi=(pi*i)/(i+1);}
}
cout<<pi;
}
