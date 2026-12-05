#include<iostream>
#include<string>
using namespace std;
int main(){
int numtest,length[10000];
cin>>numtest;
string bin1[10000],bin2[10000];
for(int i=0;i<numtest;i++){
        cin>>length[i];
        cin>>bin1[i];
        cin>>bin2[i];
        }
for(int i=0;i<numtest;i++){
int a1odd=0,a2odd=0,a1even=0,a2even=0;
for(int j=0;j<length[i];j+=2){
        if(bin1[i][j]=='1'){a1odd++;}
        if(bin2[i][j]=='1'){a2odd++;}
        if(j+1<length[i]){
        if(bin1[i][j+1]=='1'){a1even++;}
        if(bin2[i][j+1]=='1'){a2even++;}
        }
        }
if(a1odd==a2odd && a1even==a2even){cout<<"YES"<<endl;}
else{cout<<"NO"<<endl;}
}
}
