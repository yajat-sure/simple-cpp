#include<simplecpp>
main_program{
int a1=0,a2=0,a3=0,x1,x2,x3,x4,x5,x6,x7,x8,y1,y2,y3,y4,y5,y6,y7,y8;
cin>>x1>>y1>>x2>>y2>>x3>>y3>>x4>>y4>>x5>>y5>>x6>>y6>>x7>>y7>>x8>>y8;
if(y1==y2 && x1!=x2 && x2==x3 && y2!=y3 && y3==y4 && x3!=x4 && x4==x1 && y4!=y1){
cout<<"true"<<endl;
a1++;
}
else{cout<<"false"<<endl;}
if(y5==y6 && x5!=x6 && x6==x7 && y6!=y7 && y7==y8 && x7!=x8 && x8==x5 && y8!=y5){
cout<<"true"<<endl;
a2++;
}
else{cout<<"false"<<endl;}
if(a1>0 && a2>0 && max(min(x5,x6),min(x1,x2))<=min(max(x5,x6),max(x1,x2)) && max(min(y5,y7),min(y1,y3))<=min(max(y5,y7),max(y1,y3))){
cout<<"true"<<endl;
a3++;
}
else{cout<<"false"<<endl;}
if(a3>0){
cout<<(min(max(x5,x6),max(x1,x2))-max(min(x5,x6),min(x1,x2)))*(min(max(y5,y7),max(y1,y3))-max(min(y5,y7),min(y1,y3)));
}
else{cout<<"false";}
}
