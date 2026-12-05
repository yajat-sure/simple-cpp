#include<simplecpp>
using namespace std;
string bin(int a){
string bin="";
if(a>=0 && 127>=a){
while(a>0){
        if(a%2==1){
        bin="1"+bin;
        }else{bin="0"+bin;}
        a=a/2;}
}else{
a=256+a;
while(a>0){
        if(a%2==1){
        bin="1"+bin;
        }else{bin="0"+bin;}
a=a/2;}
}
while(bin.size()<8){
bin="0"+bin;
}
return bin;
}
string addbin(string a, string b){
string addbin="";
int carry=0;
        for(int i=7; i>=0; i--){
        if(a[i]-'0'+b[i]-'0'+carry==0){addbin="0"+addbin;carry=0;}
        else if(a[i]-'0'+b[i]-'0'+carry==1){addbin="1"+addbin;carry=0;}
        else if(a[i]-'0'+b[i]-'0'+carry==2){addbin="0"+addbin; carry=1;}
        else if(a[i]-'0'+b[i]-'0'+carry==3){addbin="1"+addbin; carry=1;}
        }
return addbin;
}
int baseten(string a){
        int baseten=0;
        for(int i=7; i>=0; i--){
baseten=((a[i]-'0')*(pow(2,7-i)))+baseten;
        }
if(baseten<=127 && baseten>=0){baseten=0+baseten;}
else {baseten=baseten-256;}
return baseten;
        }
main_program{
int a,b;
cin>>a >>b;
cout<<bin(a)<<endl<<bin(b)<<endl<<addbin(bin(a),bin(b))<<endl<<baseten(addbin(bin(a), bin(b)));
}
