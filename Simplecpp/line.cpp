#include<simplecpp>
main_program{
float x1,x2,y1,y2,a,b;
cin>>x1 >>y1>>x2 >>y2>>a >>b;
if(x1==x2){
if(x1==a && (y1-b)*(y2-b)<0){cout<<"True";}
else{cout<<"False";}
}
else if(y1==y2){
if(y1==b && (x1-a)*(x2-a)<0){cout<<"True";}
else{cout<<"False";}
}
else{
if(b==y2){cout<<"False";}
else if( (x1-x2)/(y1-y2)==(x2-a)/(y2-b) && (x1-a)*(x2-a)<0){cout<<"True";}
else{cout<<"False";}
}
}
