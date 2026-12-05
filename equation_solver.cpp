#include<simplecpp>
main_program{
float a1,b1,c1,a2,b2,c2,x,y;
cin>>a1 >>b1 >>c1;
cout<<endl;
cin>>a2 >>b2 >>c2;
cout<<endl;
x=((b1*c2)-(b2*c1))/((a1*b2)-a2*b1);
y=((a1*c2)-(a2*c1))/((b1*a2)-b2*a1);
cout<<x<<" "<<y;
}
