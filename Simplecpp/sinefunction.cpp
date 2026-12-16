#include<simplecpp>
main_program{
double x,sine,error=1e-55,expansion;
cout<<"Enter angle in radian for which you want sine value:"<<endl;
cin>>x;
sine=x;
expansion=x;
for(int j=2; expansion>error || expansion*-1>error; j++){
expansion=expansion*(x*x*(pow(-1,j+1))/((2*j-2)*(2*j-1)));
sine=sine+expansion;
}
cout<<sine;
}
