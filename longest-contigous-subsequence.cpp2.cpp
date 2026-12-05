#include<simplecpp>
main_program{
int n,a,b,ans=1,seq=1;
cin>>n;
cin>>b;
repeat(n-1){
cin>>a;
if(a>b){seq++;}
else{seq=1;}
b=a;
if(seq>ans){ans=seq;}
}
cout<<ans;
}
