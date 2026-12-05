#include<simplecpp>
main_program{
int a,b;
cin>>a>>b;
if(a>=b){cout<<"false";}
else{
for(int i=a;i<=b;i++){
        float conv;
        conv=0.92*i-1.50;
        if(conv>=0){
        cout<<i<<" "<<conv<<endl;}
        else{cout<<"false"<<endl;}
        }
}
}
