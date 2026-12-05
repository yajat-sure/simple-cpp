#include<iostream>
#include<array>
#include<cmath>
using namespace std;
int main(){
int numtest;
cin>>numtest;
bool ana[1000],anb[1000];
long long int take[1000][3],a[1000],b[1000],c[1000],ans[1000];
for(int j=0;j<numtest;j++){
ana[j]=0;anb[j]=0;
for(int i=0;i<3;i++){
        cin>>take[j][i];
        }
for(int i=0;i<3;i++){
        if((take[j][i]-take[j][(i+1)%3])*(take[j][i]-take[j][(i+2)%3])<=0 && anb[j]==0){
        b[j]=take[j][i];
        anb[j]=1;
        }
        else if(ana[j]==0){a[j]=take[j][i];ana[j]=1;}
        else{c[j]=take[j][i];}
        }
if(b[j]<= sqrt((c[j]-a[j])*(c[j]-a[j]))){ans[j]=b[j];}
else{ans[j]=sqrt((c[j]-a[j])*(c[j]-a[j]));}
}
for(int j=0;j<numtest;j++){cout<<ans[j]<<endl;}
return 0;
}
