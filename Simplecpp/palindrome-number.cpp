#include<simplecpp>
main_program{
int n,k=10,i=1;
bool a=true;
cin>>n;
while(n>=k){
i++;
k*=10;
}
for(int j=0;j<i && a;j++){
        int back=1,front=1;
        repeat(j){back*=10;}
        repeat(i-1-j){front*=10;}
        int f,b;
        f=n/front;
        f=f%10;
        b=n/back;
        b=b%10;
        if(f==b){a=true;}
        else{a=false;}
        }
if(a){cout<<"true";}
else{cout<<"false";}
}
