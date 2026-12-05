#include<simplecpp>
int gint(double n){
int gint=0;
while((n-1)>=gint){
gint++;
}
return gint;
}
main_program{
double num;
cout<<"Enter your number with finite digits: "<<endl;
cin>>num;
if(num<0){num*=-1;}
int d=1,checker=10;
while(num-gint(num) != 0){
num*=10;
}
while(num>=checker){
d++;
checker*=10;
}
cout<<"Number of digits in given number is "<<d;
}
